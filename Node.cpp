#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertAtBeginning(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;

    cout << "Node inserted at beginning.\n";
}

void insertAtEnd(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    cout << "Node inserted at end.\n";
}

void insertAfterNode(int key, int value) {
    Node* temp = head;

    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Node with value " << key << " not found.\n";
        return;
    }

    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;

    cout << "Node inserted after " << key << ".\n";
}

void updateNode(int oldValue, int newValue) {
	if (head == NULL) {
		cout << "List is empty!\n";
		return;
	}
	
	Node* temp = head;
	while (temp != NULL) {
		if(temp->data == oldValue) {
			temp->data = newValue;
			cout << "Node updated successfully!\n";
			return;
		}
		temp = temp->next;
	} cout << "Value not found in List!\n";
} 

void display() {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;
    cout << "Linked List: ";

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main() {
    int choice, value, key;

    do {
        cout << "\n--- LINKED LIST MENU ---\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Update Value\n";
        cout << "4. Insert After a Node\n";
        cout << "5. Display List\n";
        cout << "6. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter Value: ";
                cin >> value;
                insertAtBeginning(value);
                break;

            case 2:
                cout << "Enter Value: ";
                cin >> value;
                insertAtEnd(value);
                break;
                
            case 3:
            	cout << "Enter value to update: ";
				cin >> key;
				cout << "Enter new value: ";
				cin >> value;
				updateNode(key, value);
				break;
				
            case 4:
                cout << "Enter value after which to insert: ";
                cin >> key;
                cout << "Enter new value: ";
                cin >> value;
                insertAfterNode(key, value);
                break;

            case 5:
                display();
                break;

            case 6:
                cout << "Exiting Program.\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
} 
