#include "stdio.h"
#include "malloc.h"


/*******************reverse a linked list******************** */

typedef struct Node {
    int data;
    struct Node* next;
}Node;

Node* Revserse(Node* head);
Node* InsertAtEnd(Node* head, int data);
void PrintList(Node* head);

int main() {
    Node* head = NULL;
    head = InsertAtEnd(head, 1);
    head = InsertAtEnd(head, 2);    
    head = InsertAtEnd(head, 3);
    head = InsertAtEnd(head, 4);
    PrintList(head);
    head = Revserse(head);
    PrintList(head);

    return 0;
}   


Node* Revserse(Node* head){
    Node *prev, *curr, *next;
    prev = NULL;
    curr = head;
    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    return head;   
}

Node* InsertAtEnd(Node* head, int data){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = data;
    temp->next = NULL;
    if(head == NULL) head = temp;
    else{
        Node* temp1 = head;
        while(temp1->next != NULL){
            temp1 = temp1->next;
        }
        temp1->next = temp;
    }
    return head;
}

void PrintList( Node* head){
    while(head != NULL){
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}