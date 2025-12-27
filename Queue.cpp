#include <iostream>
using namespace std;

const int SIZE=50;
int queueArr[SIZE];
int front=-1;
int rear = -1;
bool isempty(){
    return front==-1;
}
bool isfull(){
    return rear==SIZE-1;
}
void enqueue(int ticket){
    if(isfull()){
        cout<<"Queue Full! New ticket can't be added.\n";         //New ticket add nahi ho sakta.
    } 
    else{
        if(front==-1)
            front=0;
        rear++;
        queueArr[rear]=ticket;
        cout<<"Ticket Added Successfully.\n";
    }
}
void dequeue(){
    if(isempty()){
        cout<<"Queue Empty! There is no ticket to process.\n";                //Process krny k lye koi ticket nahi.
    } 
    else{
        cout<<"Processing Ticket: "<<queueArr[front]<<endl;
        if(front==rear){
            front=rear=-1;
        }
		else{
            front++;
        }
    }
}
void display(){
    if (isempty()){
        cout<<"No Pending Tickets.\n";
    } 
    else{
        cout<<"Pending Tickets:\n";
        for(int i=front; i<=rear; i++){
            cout<<queueArr[i]<<endl;
        }
    }
}
void cancelTicket(int ticket){
    if (isempty()){
        cout<<"Queue Empty! There is noting to cancel.\n";              //Cancel krny k lye kuch nahi.
        return;
    }
    int index=-1;
    for(int i=front; i<=rear; i++){
        if(queueArr[i]==ticket){
            index=i;
            break;
        }
    }
    if(index==-1){
        cout<<"Ticket can't be found.\n";
        return;
    }
    for(int i=index; i<rear; i++){
        queueArr[i]=queueArr[i+1];
    }
    rear--;
    if(rear<front)
        front=rear=-1;
    cout<<"Ticket Cancel Successfully.\n";
}
int main()
{
    int choice, ticket;
    do {
        cout<<"\n===== Customer Support Ticket System =====\n";
        cout<<"1. Add Ticket (Enqueue)\n";
        cout<<"2. Process Next Ticket (Dequeue)\n";
        cout<<"3. Display Pending Tickets\n";
        cout<<"4. Check if Queue is Empty\n";
        cout<<"5. Check if Queue is Full\n";
        cout<<"6. Cancel Ticket\n";
        cout<<"7. Exit\n";
        cout<<"Enter Choice: ";
        cin>>choice;
        switch(choice){
        case 1:
            cout<<"Enter Ticket Number: ";
            cin>>ticket;
            enqueue(ticket);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            if(isempty())
                cout<<"Queue is Empty.\n";
            else
                cout<<"Queue is not Empty.\n";
            break;
        case 5:
            if(isfull())
                cout<<"Queue is Full.\n";
            else
                cout<<"Queue is not Full.\n";
            break;
        case 6:
            cout<<"Enter Ticket Number to Cancel: ";
            cin>>ticket;
            cancelTicket(ticket);
            break;
        case 7:
            cout<<"Program End.\n";
            break;
        default:
            cout<<"Invalid Option! Try Again.\n";
        }
    }while(choice!=7);
    return 0;
}
