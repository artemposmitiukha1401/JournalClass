#ifndef JOURNAL_H
#define JOURNAL_H
#include <iostream>
#include <string>

class Journal {
    std::string name;
    std::string description;
    std::string contact_number;
    std::string email;
    int year;
    static int journal_counter;


public:
    static void PrintJournalsCount() { std::cout << "Total journals amount: " << journal_counter << std::endl; }

    Journal();
    Journal(std::string name, std::string description,
        std::string contact_number, std::string email, int year);

    void Input();
    void Print();

    void SetName(std::string name) { this->name = name; }
    void SetDescription(std::string description) { this->description = description; }
    void SetContactNumber(std::string contact_number) { this->contact_number = contact_number; }
    void SetEmail(std::string email) { this->email = email; }
    void SetYear(int year) { this->year = year; }

    std::string GetName() { return name; }
    std::string GetDescription() { return description; }
    std::string GetContactNumber() { return contact_number; }
    std::string GetEmail() { return email; }
    int GetYear() { return year; }

    ~Journal() { journal_counter--; }

};

int Journal::journal_counter = 0;

Journal::Journal() {
    year = 0;
    journal_counter++;
}

Journal::Journal(std::string name, std::string description,
                 std::string contact_number, std::string email, int year) {
    SetName(name);
    SetDescription(description);
    SetContactNumber(contact_number);
    SetEmail(email);
    SetYear(year);
    journal_counter++;
}

void Journal::Input() {
    const int BUFFER_SIZE = 100;
    char buffer[BUFFER_SIZE];

    std::cout << "Enter name: ";
    std::cin.getline(buffer, BUFFER_SIZE);
    name = std::string(buffer);

    std::cout << "Enter description: ";
    std::cin.getline(buffer, BUFFER_SIZE);
    description = std::string(buffer);

    std::cout << "Enter contact: ";
    std::cin.getline(buffer, BUFFER_SIZE);
    contact_number = std::string(buffer);

    std::cout << "Enter email: ";
    std::cin.getline(buffer, BUFFER_SIZE);
    email = std::string(buffer);

    std::cout << "Enter year: ";
    std::cin >> year;
    std::cin.ignore();
}

void Journal::Print() {
    std::cout << "\n--------------------------\n";
    std::cout << "Name: " << name
    << "\nDescription: " << description
    << "\nContact: "<< contact_number
    << "\nEmail: " << email
    << "\nYear: " << year << std::endl;
    std::cout << "--------------------------\n";
}

#endif
