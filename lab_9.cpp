#include <iostream>
#include <stdio.h>
using namespace std;

void insertNode(int key, string data);
void displayList();

struct Node { //kod 9_01
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

void DeleteElement();
Node* head = nullptr; 
Node* lastAdded = nullptr; //

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        lastAdded = head; //
    }
    else {
        lastAdded->next = newNode; //
        lastAdded = newNode; //
    }
}

void displayList() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << "Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
    }
}

int main() {
    int wybor;
    cout << "Menu listy kierunkowej: " << endl;
    cout << "1 - add new element " << endl;
    cout << "2 - delete element " << endl;
    cout << "3 - show the list " << endl;
    cout << "9 - exit " << endl;
    do {
        switch (wybor) {
        case 1: { 
        cin >> wybor;
        int n, key;
        string data;    
    for (int i = 0; i < n; i++) {
        cout << "Enter key and data for node " << i + 1 << ": " << endl;
        cout << "Please write integer number: ";
        cin >> key;
        cout << "Please write any string: ";
        cin >> data;
        insertNode(key, data);
    }
    cout << "Enter the number of nodes: ";
    cin >> n;
            break;
        }
        case 2: { 
        cout << "The entire list:" << endl;
        displayList();
        DeleteElement();
            break;
        }
        case 3: {
            break;
        }
        case 9: {
            break;
        }
        } 
    }while (wybor == 1 || wybor == 2 || wybor == 3 || wybor == 9);
}

void DeleteElement() {
    
    int deletee;
    displayList();
    cout << "Which element from the list do you want to remove? " << endl;
    
    Node* delete_element = nullptr;
    Node* temp = head;
    Node* before_delete = nullptr;
    
    for (int i = 0; i < deletee; i++) {

        if (temp->next == nullptr) {
            delete_element = temp;
            break;
        }
        before_delete = temp;
        temp = temp->next;
        delete_element = temp;
    }
    if (delete_element == head && delete_element->next == nullptr) {
        head == nullptr;
    }
}