//Dan Solberg
//March23,2026
//MSCI-272

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Book {
private:
    string title;
    string author;
    double price;

public:
    Book(string t, string a, double p) {
        title = t;
        author = a;
        price = p;
    }

    void displayInfo() const {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: $" << price << endl;
        cout << endl;
    }
};

class Inventory {
private:
    vector<Book*> books;

public:
    void addBook(Book* b) {
        books.push_back(b);
    }

    void displayAll() const {
        for (int i = 0; i < books.size(); i++) {
            cout << i << endl;
            books[i]->displayInfo();
        }
    }

    void removeBook(int i) {
        if (i >= 0 && i < books.size()) {
            delete books[i];
            books.erase(books.begin() + i);
        } else {
            cout << "bad index" << endl;
        }
    }

    ~Inventory() {
        for (int i = 0; i < books.size(); i++) {
            delete books[i];
        }
    }
};

int main() {
    Inventory store;
    int choice = 0;

    while (choice != 4) {
        cout << "1 add\n2 show\n3 remove\n4 quit\n";
        cin >> choice;

        if (choice == 1) {
            string t;
            string a;
            double p;

            cin.ignore();

            cout << "title: ";
            getline(cin, t);

            cout << "author: ";
            getline(cin, a);

            cout << "price: ";
            cin >> p;

            Book* b = new Book(t, a, p);
            store.addBook(b);
        }
        else if (choice == 2) {
            store.displayAll();
        }
        else if (choice == 3) {
            int i;
            cout << "index: ";
            cin >> i;
            store.removeBook(i);
        }
    }

    return 0;
}