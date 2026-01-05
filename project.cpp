#include <iostream>
#include <string>
using namespace std;

class Library
{
private:
    string books[10];
    int totalBooks;

public:
    Library()
    {
        totalBooks = 3;
        books[0] = "C++ Programming";
        books[1] = "Data Structures";
        books[2] = "Operating System";
    }

    void addBook()
    {
        if (totalBooks < 10)
        {
            cin.ignore();
            cout << "Enter book name to add: ";
            getline(cin, books[totalBooks]);
            totalBooks++;
            cout << "? Book added successfully!\n";
        }
        else
        {
            cout << "? Library is full!\n";
        }
    }

    void borrowBook()
    {
        string bookName;
        bool found = false;

        cin.ignore();
        cout << "Enter book name to borrow: ";
        getline(cin, bookName);

        for (int i = 0; i < totalBooks; i++)
        {
            if (books[i] == bookName)
            {
                found = true;
                cout << "? Book borrowed successfully!\n";

                for (int j = i; j < totalBooks - 1; j++)
                {
                    books[j] = books[j + 1];
                }
                totalBooks--;
                break;
            }
        }

        if (!found)
        {
            cout << "? Book not available!\n";
        }
    }

    void showBooks()
    {
        if (totalBooks == 0)
        {
            cout << "? No books available in library.\n";
        }
        else
        {
            cout << "\nAvailable Books:\n";
            for (int i = 0; i < totalBooks; i++)
            {
                cout << i + 1 << ". " << books[i] << endl;
            }
        }
    }
};

int main()
{
    Library lib;
    int choice;

    do
    {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Borrow Book\n";
        cout << "3. Show Books\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            lib.addBook();
            break;

        case 2:
            lib.borrowBook();
            break;

        case 3:
            lib.showBooks();
            break;

        case 4:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "? Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}



