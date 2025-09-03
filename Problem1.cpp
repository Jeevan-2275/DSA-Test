


//INput:head=[1,2,3,4,5,6,null,null,null,7,8,9,10,null,null,11,12]
// output:[1,2,3,7,8,11,12,9,10,4,5,6]
// the multilevel linked list


#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;
    Node* child;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
        child = nullptr;
    }
};
class DoublyLinkedList {
    Node* head;
public:
    DoublyLinkedList() {
        head = nullptr;
    }


    void push_back(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->prev = temp;
        }
        
    }

    Node* getHead() {
        return head;
    }

    void printList(Node* node) {
        while (node != nullptr) {
            cout << node->data << " ";
            node = node->next;
        }
        cout << endl;
    }

    Node* flatten(Node* head) {
        if (!head) return nullptr;

        Node* current = head;
        while (current) {
            if (current->child) {
                Node* child = flatten(current->child);
                Node* next = current->next;

                current->next = child;
                child->prev = current;
                current->child = nullptr;

                while (current->next) {
                    current = current->next;
                }

                if (next) {
                    current->next = next;
                    next->prev = current;
                }
            }
            current = current->next;
        }
        return head;
    }
};

int main() {
    DoublyLinkedList dll;

    dll.push_back(1);
    dll.push_back(2);
    dll.push_back(3);
    dll.push_back(4);
    dll.push_back(5);
    dll.push_back(6);

    Node* head = dll.getHead();
    head->next->next->child = new Node(7);
    head->next->next->child->next = new Node(8);
    head->next->next->child->next->next = new Node(9);
    head->next->next->child->next->next->next = new Node(10);
    head->next->next->child->next->child = new Node(11);
    head->next->next->child->next->child->next = new Node(12);

    Node* flattenedHead = dll.flatten(head);

    dll.printList(flattenedHead);

    return 0;
}



















