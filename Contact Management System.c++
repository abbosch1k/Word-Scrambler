#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Contact {
    std::string name;
    std::string phone;
    std::string email;
};

void addContact(std::vector<Contact>& contacts) {
    Contact newContact;
    std::cout << "Enter name: ";
    std::cin.ignore();
    std::getline(std::cin, newContact.name);
    std::cout << "Enter phone: ";
    std::getline(std::cin, newContact.phone);
    std::cout << "Enter email: ";
    std::getline(std::cin, newContact.email);
    
    contacts.push_back(newContact);
    std::cout << "Contact added successfully!\n";
}

void displayContacts(const std::vector<Contact>& contacts) {
    if (contacts.empty()) {
        std::cout << "No contacts found.\n";
        return;
    }
    
    std::cout << "\n--- Contact List ---\n";
    for