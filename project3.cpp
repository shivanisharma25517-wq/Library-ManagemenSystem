#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Member {
public:
    int memberId;
    string name;

    Member(int id, string n) {
        memberId = id;
        name = n;
    }
};

class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:
    void addBook() {
        int id;
        string title, author;

        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));
        cout << "Book added successfully!\n";
    }

    void displayBooks() {
        if (books.empty()) {
            cout << "No books available.\n";
            return;
        }

        cout << "\n===== Book List =====\n";
        for (auto &b : books) {
            cout << "ID: " << b.id << endl;
            cout << "Title: " << b.title << endl;
            cout << "Author: " << b.author << endl;
            cout << "Status: " << (b.issued ? "Issued" : "Available") << endl;
            cout << "----------------------\n";
        }
    }

    void searchByTitle() {
        string title;
        cin.ignore();
        cout << "Enter title to search: ";
        getline(cin, title);

        bool found = false;
        for (auto &b : books) {
            if (b.title == title) {
                cout << "Book Found: " << b.title
                     << " by " << b.author << endl;
                found = true;
            }
        }

        if (!found)
            cout << "Book not found.\n";
    }

    void searchByAuthor() {
        string author;
        cin.ignore();
        cout << "Enter author name to search: ";
        getline(cin, author);

        bool found = false;
        for (auto &b : books) {
            if (b.author == author) {
                cout << "Book: " << b.title
                     << " by " << b.author << endl;
                found = true;
            }
        }

        if (!found)
            cout << "No books found for this author.\n";
    }

    void issueBook() {
        int id;
        cout << "Enter Book ID to issue: ";
        cin >> id;

        for (auto &b : books) {
            if (b.id == id) {
                if (!b.issued) {
                    b.issued = true;
                    cout << "Book issued successfully!\n";
                } else {
                    cout << "Book is already issued.\n";
                }
                return;
            }
        }

        cout << "Book ID not found.\n";
    }

    void returnBook() {
        int id;
        cout << "Enter Book ID to return: ";
        cin >> id;

        for (auto &b : books) {
            if (b.id == id) {
                if (b.issued) {
                    b.issued = false;
                    cout << "Book returned successfully!\n";
                } else {
                    cout << "This book was not issued.\n";
                }
                return;
            }
        }

        cout << "Book ID not found.\n";
    }

    void addMember() {
        int id;
        string name;

        cout << "Enter Member ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));
        cout << "Member added successfully!\n";
    }

    void displayMembers() {
        if (members.empty()) {
            cout << "No members available.\n";
            return;
        }

        cout << "\n===== Member List =====\n";
        for (auto &m : members) {
            cout << "Member ID: " << m.memberId << endl;
            cout << "Name: " << m.name << endl;
            cout << "----------------------\n";
        }
    }
};

int main() {
    Library lib;
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book by Title\n";
        cout << "4. Search Book by Author\n";
        cout << "5. Issue Book\n";
        cout << "6. Return Book\n";
        cout << "7. Add Member\n";
        cout << "8. Display Members\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                lib.addBook();
                break;
            case 2:
                lib.displayBooks();
                break;
            case 3:
                lib.searchByTitle();
                break;
            case 4:
                lib.searchByAuthor();
                break;
            case 5:
                lib.issueBook();
                break;
            case 6:
                lib.returnBook();
                break;
            case 7:
                lib.addMember();
                break;
            case 8:
                lib.displayMembers();
                break;
            case 9:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 9);

    return 0;
}