
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;

// Function to add a book
void addBook() {
    Book b;

    cout << "\nEnter Book ID: ";
    cin >> b.id;

    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, b.title);

    cout << "Enter Author Name: ";
    getline(cin, b.author);

    b.available = true;
    books.push_back(b);

    cout << "\nBook added successfully!\n";
}

// Function to display all books
void displayBooks() {
    if (books.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\n===== ALL BOOKS =====\n";

    for (const Book& b : books) {
        cout << "\nID: " << b.id;
        cout << "\nTitle: " << b.title;
        cout << "\nAuthor: " << b.author;
        cout << "\nAvailability: "
             << (b.available ? "Available" : "Issued");
        cout << "\n--------------------\n";
    }
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGER =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "0. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 0:
                cout << "\nExiting Library Manager...\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
