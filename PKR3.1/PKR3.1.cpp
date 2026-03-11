#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* ptr1;
    Node* ptr2;
};

int main() {
   
    Node* node1 = new Node;
    Node* node2 = new Node;
    Node* node3 = new Node;
    Node* node4 = new Node;

    node1->data = 1;
    node2->data = 2;
    node3->data = 3;
    node4->data = 4;

    
    Node* p = node1;

    node1->ptr1 = nullptr;
    node1->ptr2 = node2;

    node2->ptr1 = node1;
    node2->ptr2 = node3;

    node3->ptr1 = node2;
    node3->ptr2 = node4;

    node4->ptr1 = node1;
    node4->ptr2 = nullptr;

    
    cout << "Structure successfully created in memory." << endl;
    cout << "Checking links: p -> " << p->data
        << " -> " << p->ptr2->data
        << " -> " << p->ptr2->ptr2->data
        << " -> " << p->ptr2->ptr2->ptr2->data << endl;

    
    delete node1;
    delete node2;
    delete node3;
    delete node4;

    p = nullptr;

    cout << "Structure successfully destroyed. Memory is free." << endl;

    return 0;
}