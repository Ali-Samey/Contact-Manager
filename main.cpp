#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
using namespace std;

struct Contact {
    string full_name;
    string phone;
    string email;
    string address;
};

void addContact(vector<Contact>& contacts) {
    Contact new_contact;
    cout << "Enter Full Name: ";
    cin >> new_contact.full_name;
    cout << "Enter Phone: ";
    cin >> new_contact.phone;
    cout << "Enter Email: ";
    cin >> new_contact.email;
    cout << "Enter Address: ";
    cin >> new_contact.address;
    contacts.push_back(new_contact);
    cout << "Contact added successfully!" << endl;
}

void displayAllContacts(const vector<Contact>& contacts) {
    if (contacts.empty()) {
        cout << "No contacts found." << endl;
        return;
    }
    cout << "--- All Contacts ---" << endl;
    cout << left << setw(15) << "No." << setw(20) << "Full Name" << setw(15) << "Phone" << setw(30) << "Email" << setw(20) << "Address" << endl;
    cout << string(100, '-') << endl;
    for (size_t i = 0; i < contacts.size(); ++i) {
        cout << left << setw(15) << (i + 1) << setw(20) << contacts[i].full_name << setw(15) << contacts[i].phone << setw(30) << contacts[i].email << setw(20) << contacts[i].address << endl;
    }
}

void editContact(vector<Contact>& contacts) {
    int id;
    cout << "Enter Contact ID to edit: ";
    cin >> id;
    if (id < 1 || id > contacts.size()) {
        cout << "Invalid ID." << endl;
        return;
    }
    id--;
    cout << "Enter new Full Name: ";
    cin >> contacts[id].full_name;
    cout << "Enter new Phone: ";
    cin >> contacts[id].phone;
    cout << "Enter new Email: ";
    cin >> contacts[id].email;
    cout << "Enter new Address: ";
    cin >> contacts[id].address;
    cout << "Contact updated successfully!" << endl;
}

void deleteContact(vector<Contact>& contacts) {
    int id;
    cout << "Enter Contact ID to delete: ";
    cin >> id;
    if (id < 1 || id > contacts.size()) {
        cout << "Invalid ID." << endl;
        return;
    }
    id--;
    contacts.erase(contacts.begin() + id);
    cout << "Contact deleted successfully!" << endl;
}

void displayMenu() {
    cout << "CONTACT MANAGER MENU" << endl;
    cout << "1. Add New Contact" << endl;
    cout << "2. Display All Contacts" << endl;
    cout << "3. Edit a Contact" << endl;
    cout << "4. Delete a Contact" << endl;
    cout << "5. Exit" << endl;
    cout << "Choose an option: ";
}

int main() {
    vector<Contact> contacts;
    int choice;

    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                addContact(contacts);
                break;
            case 2:
                displayAllContacts(contacts);
                break;
            case 3:
                editContact(contacts);
                break;
            case 4:
                deleteContact(contacts);
                break;
            case 5:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}
