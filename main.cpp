#include <iostream>
#include <string>
using namespace std;

struct Book{
    int id;
    string name;
    bool issued;
};

Book library[100];
int countBooks = 0;

void addBook(){
    if(countBooks >= 100){
    cout<<"Library is full\n";
    return;
}
    cout<<"Enter Book ID: ";
    cin>>library[countBooks].id;

    cin.ignore();
    cout<<"Enter Book Name: ";
    getline(cin, library[countBooks].name);

    library[countBooks].issued = false;
    countBooks++;
    cout<<"Book added successfully\n";
}

void displayBooks(){
    if(countBooks == 0){
        cout<<"No books in library\n";
        return;
    }
    for(int i=0;i<countBooks;i++){
        cout<<"\nID: "<<library[i].id;
        cout<<"\nName: "<<library[i].name;
        cout<<"\nStatus: ";

        if(library[i].issued)
            cout<<"Issued";
        else
            cout<<"Available";

        cout << endl;
    }
}

void searchBook(){

    int id;
    cout<<"Enter book ID: ";
    cin>>id;

    for(int i = 0; i < countBooks; i++){
        if(library[i].id == id){
            cout<<"Book found: "<<library[i].name<<endl;
            return;
        }
    }
    cout<<"Book not found\n";
}

void issueBook(){
    int id;
    cout<<"Enter book ID to issue: ";
    cin>>id;

    for(int i = 0; i < countBooks; i++){
        if(library[i].id == id){
            if(!library[i].issued){
                library[i].issued = true;
                cout<<"Book issued successfully\n";
            } else {
                cout<<"Book already issued\n";
            }
            return;
        }
    }
    cout<<"Book not found\n";
}

void returnBook(){

    int id;
    cout<<"Enter book ID to return: ";
    cin>>id;

    for(int i = 0; i < countBooks; i++){
        if(library[i].id == id){
            if(library[i].issued){
                library[i].issued = false;
                cout<<"Book returned successfully\n";
            }
            else{
                cout<<"This book was not issued\n";
            }
            return;
        }
    }

    cout<<"Book not found\n";
}

int main(){
    int choice;
    do {
        cout<<"1 Add Book\n";
        cout<<"2 Display Books\n";
        cout<<"3 Search Book\n";
        cout<<"4 Issue Book\n";
        cout<<"5 Return Book\n";
        cout<<"6 Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice){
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
        }
    } while(choice != 6);

    return 0;
}
