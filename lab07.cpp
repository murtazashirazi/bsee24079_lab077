#include <iostream>
using namespace std;



class node 
{
public:
    int data;
    node* next;
};




class stackk {  // making stack with linked list

public:
    node* top;   // top pointer

    stackk() {
        top = NULL;   // stack empty
    }

     
    void push(int x) {

        node* n = new node();
        n->data = x;
        n->next = top;
        top = n;

        cout << "  pushed " << x << endl;
    }


    
    void pop() {

        if (top == NULL) {
            cout << "  stack empty " << endl;
            return;
        }

        node* t = top;
        top = top->next;

        cout << "  popped " << t->data << endl;

        delete t;
    }


    
    void peek() {
        if (top == NULL) {
            cout << "stack empty " << endl;
        }
        else {
            cout << "top is : " << top->data << endl;
        }
    }


    
    bool isEmpty() {
        if (top == NULL) return true;

        return false;
    }

};


int main() {

    stackk s;
    int ch;
    int val;


    while (true) {

        cout << endl;
        cout << "press 1 to push " << endl;
        cout << "press 2 to pop " << endl;
        cout << "press 3 to see top " << endl;
        cout << "press 4 to check empty " << endl;
        cout << "press 5 to exit " << endl;


        cout << " enter choice : ";
        cin >> ch;


        if (ch == 1)
        {
            cout << " enter value : ";
            cin >> val;
            s.push(val);
        }


        else if (ch == 2) 
        {
            s.pop();
        }


        else if (ch == 3)
        {
            s.peek();
        }


        else if (ch == 4) 
        {
            if (s.isEmpty())
                cout << " yes its empty " << endl;
            else
                cout << "not empty " << endl;
        }

        else if (ch == 5)
        {
            cout << " bye " << endl;
            break;
        }

        else
        {
            cout << " wrong choice " << endl;
        }

    }


    return 0;
}
