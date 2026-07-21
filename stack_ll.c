#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node* next;
};
void push(struct Node** top,int value)
{
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    if(newNode==NULL)
    {
        printf("Stack overflow\n");
        return;
    }
    newNode->data=value;
    newNode->next=*top;
    *top=newNode;
}
int pop(struct Node** top)
{
    if(*top==NULL)
    {
        printf("Stack underflow\n");
        return -1;
    }
    struct Node* temp=*top;
    int value=temp->data;
    *top=(*top)->next;
    free(temp);
    return value;
}
void display(struct Node* top)
{
    struct Node* temp=top;
    while(temp!=NULL)
    {
        printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main()
{
    struct Node* top=NULL;
    push(&top,10);
    push(&top,20);
    push(&top,30);
    printf("Stack: ");
    display(top);
    printf("Popped: %d\n",pop(&top));
    printf("Stack after pop: ");
    display(top);
    return 0;
}