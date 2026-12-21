// Queu is the First in first out Data stracture 
#include<iostream>
#include<vector>
using namespace std;

// creating link-list from scratch

class Node{
    public:
        int data;
        Node* next;
    Node(int val){
        data = val ;
        next = NULL ;
    }
};

// creating Queu
class Queu{
    Node* head;
    Node* tail;
    public:
        Queu(){
            head = tail = NULL;
        }
        // inpliminting Function
        void push(){ //insert data to tail of the list
            
        }
        void pop(){

        }
        int front(){

        }
        bool empty(){

        }
};