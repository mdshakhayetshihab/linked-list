//deletion a node at nth position
#include<iostream>
#include<stdlib.h>
using namespace std;
struct node{
    int data;
    node* next;
};
node* head;
void insert(int data)//insert a node a ending
{
node* newnode=new node();
newnode->data=data;
newnode->next=NULL;
if(head==NULL)
{
    head=newnode;
    return;
}
node* temp=head;
while(temp->next!=NULL)
{
    temp=temp->next;
}
temp->next=newnode;
}
// Deletes node at position n
void Delete(int n)
{

node* temp1 = head;
if(n ==1){
head=temp1->next; //head now points to second node.
free (temp1);
return;
}

int i;
for(i = 0;i<n-2;i++)
temp1 = temp1->next;
// temp1 points to (n-1)th Node
node* temp2 = temp1->next; // nth Node
temp1->next = temp2->next; // (n+1)th Node
free(temp2); //delete temp2;
}
void print()
{
node* temp=head;
while(temp!=NULL)
{
    printf("%d ",temp->data);
    temp=temp->next;
}
cout<<"\n";
}
int main()
{
head=NULL;//empty list
insert(2);
insert(4);
insert(6);
insert(5);
insert(9);//list:2,4,6,5,9
print();
int n;
cin>>n;
Delete(n);//delete at nth position
print();

}