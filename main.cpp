#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;

void addBook() {
    Book book;

    cout << "Enter Book ID: ";

    if (!(cin >> book.id)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid ID!\n";
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    // Prevent duplicate book IDs
    for (const Book& existingBook : books) {
    if (existingBook.id == book.id) {
        cout << "Error: Book ID already exists!\n";
        return;
    }
}
    cout << "Enter Book Title: ";
    getline(cin, book.title);

    cout << "Enter Author Name: ";
    getline(cin, book.author);

    book.available = true;
    books.push_back(book);

    cout << "Book added successfully!\n";
}

void displayBooks() {
    if (books.empty()) {
        cout << "No books available.\n";
        return;
    }

    cout << "\n--- Library Books ---\n";

    for (const Book& book : books) {
        cout << "\nBook ID: " << book.id << endl;
        cout << "Title: " << book.title << endl;
        cout << "Author: " << book.author << endl;
        cout << "Status: "
             << (book.available ? "Available" : "Issued")
             << endl;
    }
}

void searchBook() {
    int id;

    cout << "Enter Book ID to search: ";

    if (!(cin >> id)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid ID!\n";
        return;
    }

    for (const Book& book : books) {
        if (book.id == id) {
            cout << "\n--- Book Found ---\n";
            cout << "Book ID: " << book.id << endl;
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            cout << "Status: "
                 << (book.available ? "Available" : "Issued")
                 << endl;
            return;
        }
    }

    cout << "Book not found!\n";
}

void issueBook() {
    int id;

    cout << "Enter Book ID to issue: ";

    if (!(cin >> id)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid ID!\n";
        return;
    }

    for (Book& book : books) {
        if (book.id == id) {
            if (book.available) {
                book.available = false;
                cout << "Book issued successfully!\n";
            } else {
                cout << "Book is already issued!\n";
            }
            return;
        }
    }

    cout << "Book not found!\n";
}

void returnBook() {
    int id;

    cout << "Enter Book ID to return: ";

    if (!(cin >> id)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid ID!\n";
        return;
    }

    for (Book& book : books) {
        if (book.id == id) {
            if (!book.available) {
                book.available = true;
                cout << "Book returned successfully!\n";
            } else {
                cout << "Book is already available!\n";
            }
            return;
        }
    }

    cout << "Book not found!\n";
}

int main() {
    int choice = -1;

    do {
        cout << "\n===== LIBRARY MANAGER =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            if (cin.eof()) return 0;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input!\n";
            choice = -1;
            continue;
        }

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
                cout << "Program closed.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}