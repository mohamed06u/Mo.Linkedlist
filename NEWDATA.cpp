#include<bits/stdc++.h>
#define ll long long
#define ld long double
//#ifndef ONLINE_JUDGE freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout); freopen("errors.txt", "w", stderr);
using namespace std;
class node {
public:
    int data;
    node* next;
};
class linkiedlist {
public:
    node* head = NULL;
    bool isempty() {
        return head == NULL;
    }

    void insertfirst(int val) {
        if (isempty) {
            node* newnode = new node();
            newnode->data = val;
            newnode->next = NULL;
            head = newnode;
        }
        else {
            node* newnode = new node();
            newnode->data = val;
            newnode->next = head;
            head = newnode;
        }
    }

    void insertend(int val) {
        if (isempty) {
            insertfirst(val);
        }
        else {
            node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            node* newnode = new node();
            newnode->data = val;
            temp->next = newnode;
            newnode->next = NULL;
        }
    }


    void deletefirst() {
        if (!isempty()) {
            node* temp = head;
            head = head->next;
            delete temp;
        }
        else {
            cout<<"List is empty";
        }
    }

    void deleteend() {
        if (isempty()) {
            cout << "List is empty";
        }
        else {

            if (head->next == NULL) {
                deletefirst();
            }
            else {
                node* temp = head;
                while (temp->next->next != NULL) {
                    temp = temp->next;
                }
                node* todelete = temp->next;
                temp->next = NULL;
                delete todelete;
            }
        }

    }

    void diplay(){
        node* temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

};

int main() {
    //================================######################################==============================
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
     freopen("input.txt", "r", stdin);
     freopen("Output.txt", "w", stdout);
     freopen("errors.txt", "w", stderr);
    //================================######################################===============================

    //=================================######################################==============================
    return 0;
}

