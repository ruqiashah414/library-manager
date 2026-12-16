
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
    if (b.id <= 0) {
      cout << "Invalid ID! ID must be positive.\n";
      return;
  }
  
  for (const Book& existing : books) {
      if (existing.id == b.id) {
          cout << "Book ID already exists!\n";
          return;
      }
  }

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

// Function to search book by ID
void searchBook() {
    int id;

    cout << "\nEnter Book ID to search: ";
    cin >> id;

    for (const Book& b : books) {
        if (b.id == id) {
            cout << "\n===== BOOK FOUND =====\n";
            cout << "ID: " << b.id << endl;
            cout << "Title: " << b.title << endl;
            cout << "Author: " << b.author << endl;
            cout << "Availability: "
                 << (b.available ? "Available" : "Issued") << endl;
            return;
        }
    }

    cout << "\nBook not found!\n";
}

// Function to issue a book
void issueBook() {
    int id;

    cout << "\nEnter Book ID to issue: ";
    cin >> id;

    for (Book& b : books) {
        if (b.id == id) {
            if (b.available) {
                b.available = false;
                cout << "Book issued successfully!\n";
            } else {
                cout << "Book is already issued!\n";
            }
            return;
        }
    }

    cout << "Book not found!\n";
}

// Function to return a book
void returnBook() {
    int id;

    cout << "\nEnter Book ID to return: ";
    cin >> id;

    for (Book& b : books) {
        if (b.id == id) {
            if (!b.available) {
                b.available = true;
                cout << "Book returned successfully!\n";
            } else {
                cout << "Book is already available!\n";
            }
            return;
        }
    }

    cout << "Book not found!\n";
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGER =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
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

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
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
