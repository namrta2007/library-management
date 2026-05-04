#include <iostream>
#include <fstream>
using namespace std;

class Book {
private:
    int bookID;
    string title;
    string author;
    bool issued;

public:
    void addBook() {
        cout << "Enter Book ID: ";
        cin >> bookID;
        cin.ignore();
        cout << "Enter Title: ";
        getline(cin, title);
        cout << "Enter Author: ";
        getline(cin, author);
        issued = false;
    }

    void displayBook() {
        cout << "\nBook ID: " << bookID;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: " << (issued ? "Issued" : "Available") << endl;
    }

    int getID() {
        return bookID;
    }

    void issueBook() {
        if (!issued) {
            issued = true;
            cout << "Book issued successfully!\n";
        } else {
            cout << "Book already issued!\n";
        }
    }

    void saveToFile() {
        ofstream file("library.txt");
        file << bookID << "|" << title << "|" << author << "|" << issued << endl;
        file.close();
    }

    static void readFromFile() {
        ifstream file("library.txt");
        string line;

        cout << "\n--- Book Records ---\n";
        while (getline(file, line)) {
            cout << line << endl;
        }
        file.close();
    }
};

int main() {
    Book b;
    int choice;

    do {
        cout << "\n===== Library Menu =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Book (Current)\n";
        cout << "3. Save Book to File\n";
        cout << "4. Show All Books (File)\n";
        cout << "5. Issue Book\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                b.addBook();
                break;

            case 2:
                b.displayBook();
                break;

            case 3:
                b.saveToFile();
                break;

            case 4:
                Book::readFromFile();
                break;

            case 5:
                b.issueBook();
                break;

            case 6:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}