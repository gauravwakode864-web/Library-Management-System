#include <iostream>
#include <vector>
using namespace std;

class Book
{
public:
    int bookId;
    string title;
    bool issued;

    Book()
    {
        issued = false;
    }

    void addBook()
    {
        cout << "Enter Book ID: ";
        cin >> bookId;

        cout << "Enter Book Title: ";
        cin >> title;
    }

    void displayBook()
    {
        cout << "\n----------------------";
        cout << "\nBook ID : " << bookId;
        cout << "\nTitle   : " << title;

        if(issued)
            cout << "\nStatus  : Issued";
        else
            cout << "\nStatus  : Available";

        cout << "\n----------------------\n";
    }
};

int main()
{
    vector<Book> library;
    int choice;

    do
    {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Search Book";
        cout << "\n4. Issue Book";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";

        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                Book b;
                b.addBook();
                library.push_back(b);

                cout << "\nBook Added Successfully!\n";
                break;
            }

            case 2:
            {
                if(library.size() == 0)
                {
                    cout << "\nNo Books Available!\n";
                }
                else
                {
                    for(int i = 0; i < library.size(); i++)
                    {
                        library[i].displayBook();
                    }
                }
                break;
            }

            case 3:
            {
                int id;
                bool found = false;

                cout << "\nEnter Book ID to Search: ";
                cin >> id;

                for(int i = 0; i < library.size(); i++)
                {
                    if(library[i].bookId == id)
                    {
                        library[i].displayBook();
                        found = true;
                        break;
                    }
                }

                if(!found)
                {
                    cout << "\nBook Not Found!\n";
                }

                break;
            }

            case 4:
            {
                int id;
                bool found = false;

                cout << "\nEnter Book ID to Issue: ";
                cin >> id;

                for(int i = 0; i < library.size(); i++)
                {
                    if(library[i].bookId == id)
                    {
                        library[i].issued = true;
                        cout << "\nBook Issued Successfully!\n";
                        found = true;
                        break;
                    }
                }

                if(!found)
                {
                    cout << "\nBook Not Found!\n";
                }

                break;
            }

            case 5:
            {
                cout << "\nThank You! Exiting Program...\n";
                break;
            }

            default:
            {
                cout << "\nInvalid Choice!\n";
            }
        }

    } while(choice != 5);

    return 0;
}