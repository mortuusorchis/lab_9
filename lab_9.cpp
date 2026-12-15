/*#include <iostream>
#include <stdio.h>
using namespace std;

void insertNode(int key, string data);
void displayList();

struct Node {
    int key = -1;
    string data = "";
    Node* next = nullptr; // utowrzenie wskaźnika next (na następny element), który początkowo nie wskazuje na żaden obiekt
};
    void DeleteElement();
    Node* head = nullptr; // utworzenie wskaźnika head, który wskazuje na pierwszy element list, początkowo jest pusty
    Node* lastAdded = nullptr; // utworzenie wskaźnika lastAdded, który wskazuje na ostatnio dodany element listy, początkowo pusty
    void insertNode(int key, string data) {

        Node* newNode = new Node(); // utworzenie nowego obiektu struktury Node, newNode przechowuje adres tego obiektu

        // wypełnienie pola tego obiektu
        newNode->key = key; // key otrzymuje liczbe podana przez użytkownika
        newNode->data = data; // data otrzymuje tekst
        newNode->next = nullptr; // ustawiamy next na nullptr, bo nowy element nie ma jeszcze następnika

        if (head == nullptr) { // sprawdzenie czy lista jest pusta
            head = newNode; // head przechowuje adres nowego obiektu struktury, który to adres jest przechowywany przez wskaźnik newNode
            lastAdded = head; // lastAdded przechowuje adres obiektu, którego adres przechowuje wskaźnik head
            // zatem oba wskaźniki przechowują ten sam adres, czyli wskazują na ten sam węzeł
        }
        else { // jeśli lista już istnieje

            lastAdded->next = newNode; // w polu next dotychczasowego ostatniego elementu  zapisujemy adres nowego elementu
            // stan po: lastAdded przechowuje adres poprzedniego obiektu, newNode przechowuje adres nowego obiektu, 
            // lastAdded->next przechowuje adres nowego elementu; 
            // czyli lastAdded nadal wskazuje na poprzedni element ale jego pole next wskazuje już na nowy element
            lastAdded = newNode; // lastAdded przechowuje teraz adres nowego elementu zamiast poprzedniego, czyli wskazuje na ten sam obiekt co newNode
        }
    }
    void displayList() {
        Node* temp = head; // tworzymy wskaźnik temp, który początkowo przechowuje ten sam adres co wskaźnik head
        int i = 1;

        while (temp != nullptr) {
            cout << "Key: " << temp->key << ", Data: " << temp->data << endl;

            temp = temp->next; // do wskaźnika temp przypisujemy adres następnego węzła, przechowywany w polu wskaźnikowym next aktualnego węzła
            i++;
        }
    }

    int main() {
        int wybor;

        do {
            cout << "Menu listy kierunkowej: " << endl;
            cout << "1 - add new element " << endl;
            cout << "2 - delete element " << endl;
            cout << "3 - show the list " << endl;
            cout << "9 - exit " << endl;

            cin >> wybor;

            switch (wybor) {
            case 1: {
                int key;
                string data;

                cout << "Please write integer number: ";
                cin >> key;

                cout << "Please write radnom word: ";
                cin >> data;

                insertNode(key, data);

                break;
            }
            case 2: {
                DeleteElement();
                break;
            }
            case 3: {
                cout << "The entire list: " << endl;
                displayList();
                break;
            }
            case 9: {
                cout << "Exit program" << endl;
                break;
            }
            default: {
                cout << "Invalid option!" << endl;
                break;
            }
            }
        } while (wybor != 9);
    }

    void DeleteElement() {

        if (head == nullptr) {
            cout << "The list is empty!" << endl;
            return;
        }

        int deletee;

        displayList();

        cout << "Which element do you want to remove? ";
        cin >> deletee;

        Node* temp = head; // tworzymy wskaźnik temp, do którego przypisujemy adres pierwszego elementu listy, który jest przechowywany
        // przez wskaźnik head
        Node* before_delete = nullptr; // tworzymy wskaźnik before_delete i ustawiamy go na nullptr (będzie zapamiętywał adres 
        // elementu poprzedzającego ten, który będziemy usuwać

        for (int i = 1; i < deletee && temp != nullptr; i++) {
            before_delete = temp; // do wskaźnika before_delete przypisujemy adres przechowywany przez wsk temp 
            // = dwa wskaźniki przechowują ten sam adres
            temp = temp->next; // do wsk temp przypisujemy adres następnego węzła
        }

        if (deletee < 1 || temp == nullptr) {
            cout << "Invalid element number!" << endl;
            return;
        }
        Node* delete_element = temp; // tworzymy wskaźnik struktury Node o nazwie delete_element, który przechowuje adres tego samego węzła co temp
    }*/

    // Lab10
#include <iostream>
#include <stdio.h>
using namespace std;

void insertNode(int key, string data);
void displayList();

struct Node {
    int key = -1;
    string data = "";
    Node* next = nullptr; // utowrzenie wskaźnika next (na następny element), który początkowo nie wskazuje na żaden obiekt
    Node* prev = nullptr;
   
};

Node* head = nullptr;
Node* tail = nullptr;

void DeleteElement();
void InsertNode(int key, string data);
void displayList();
void ListFromTheBegining();
void ListFromTheEnd();


    Node* head = nullptr; // utworzenie wskaźnika head, który wskazuje na pierwszy element list, początkowo jest pusty
    Node* lastAdded = nullptr; // utworzenie wskaźnika lastAdded, który wskazuje na ostatnio dodany element listy, początkowo pusty

    void InsertNode(int key, string data) {

        Node* newNode = new Node(); // utworzenie nowego obiektu struktury Node, newNode przechowuje adres tego obiektu
        
        // wypełnienie pola tego obiektu
        newNode->key = key; // key otrzymuje liczbe podana przez użytkownika
        newNode->data = data; // data otrzymuje tekst
        newNode->next = nullptr; // ustawiamy next na nullptr, bo nowy element nie ma jeszcze następnika
        newNode->prev = nullptr;

        if (head == nullptr) { // sprawdzenie czy lista jest pusta
            head = newNode; // head przechowuje adres nowego obiektu struktury, który to adres jest przechowywany przez wskaźnik newNode
            tail = newNode; // lastAdded przechowuje adres obiektu, którego adres przechowuje wskaźnik head
            // zatem oba wskaźniki przechowują ten sam adres, czyli wskazują na ten sam węzeł
        }
        else { // jeśli lista już istnieje
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
    void displayList() {
        Node* temp = head; // tworzymy wskaźnik temp, który początkowo przechowuje ten sam adres co wskaźnik head
        
        int i = 1;

        while (temp != nullptr) {
            cout << "Key: " << temp->key << ", Data: " << temp->data << endl;

            temp = temp->next; // do wskaźnika temp przypisujemy adres następnego węzła, przechowywany w polu wskaźnikowym next aktualnego węzła
            i++;
        }
    }

    int main() {
        int wybor;

        do {
            cout << "Menu listy kierunkowej: " << endl;
            cout << "1 - add new element " << endl;
            cout << "2 - delete element " << endl;
            cout << "3 - show the list " << endl;
            cout << "9 - exit " << endl;

            cin >> wybor;

            switch (wybor) {
            case 1: {
                int key;
                string data;

                cout << "Please write integer number: ";
                cin >> key;

                cout << "Please write radnom word: ";
                cin >> data;

                InsertNode(key, data);

                break;
            }
            case 2: {
                DeleteElement();
                break;
            }
            case 3: {
                cout << "The entire list: " << endl;
                displayList();
                break;
            }
            case 9: {
                cout << "Exit program" << endl;
                break;
            }
            default: {
                cout << "Invalid option!" << endl;
                break;
            }
            }
        } while (wybor != 9);
    }

    void DeleteElement() {

        if (head == nullptr) {
            cout << "The list is empty!" << endl;
            return;
        }

        int deletee;

        displayList();

        cout << "Which element do you want to remove? ";
        cin >> deletee;

        Node* temp = head; // tworzymy wskaźnik temp, do którego przypisujemy adres pierwszego elementu listy, który jest przechowywany
        // przez wskaźnik head
        Node* prev = nullptr; // tworzymy wskaźnik before_delete i ustawiamy go na nullptr (będzie zapamiętywał adres 
        // elementu poprzedzającego ten, który będziemy usuwać

        for (int i = 1; i < deletee && temp != nullptr; i++) {
            prev = temp; // do wskaźnika before_delete przypisujemy adres przechowywany przez wsk temp 
            // = dwa wskaźniki przechowują ten sam adres
            temp = temp->next; // do wsk temp przypisujemy adres następnego węzła
        }

        if (deletee < 1 || temp == nullptr) {
            cout << "Invalid element number!" << endl;
            return;
        }
        Node* delete_element = temp; // tworzymy wskaźnik struktury Node o nazwie delete_element, który przechowuje adres tego samego węzła co temp
    }

    void ListFromTheBeginning() {
        if (head == nullptr) {
            cout << "Your list is empty, there is nothing to delete. " << endl;
            return;
        }
        Node* temp = head; 

        if (head == tail) {

        }

        while (temp != nullptr) {
            cout << "Key: " << temp->key << ", Data: " << temp->data << endl;

            temp = temp->next; 
            i++;
        }
    }

    void ListFromTheEnd() {
        Node* temp = tail;

        int i = 1;

        while (temp != nullptr) {
            cout << "Key: " << temp->key << ", Data: " << temp->data << endl;

            temp = temp->prev;
            i--;

        }
    }