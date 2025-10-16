#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    
};
struct node *head;
int init (struct node **head){
    *head=NULL;
    return 1;
}
int insertbypos(struct node **head,int position,int data){
    struct node *newNode=(struct node *)malloc(sizeof(struct node));
    if(newNode==NULL){
        return 0;
    }
    newNode->data=data;
    newNode->next=NULL;
    if(position==1||*head==NULL){
        newNode->next=*head;
        *head=newNode;
        return 1;
    }
    
    struct node *pre=*head;
    for(int i=1;i<position-1&&pre!=NULL;i++){
            pre=pre->next;
    
    }
        
    if(!pre){
        return 0;
    }
 
    else{
        newNode->next=pre->next;
        pre->next=newNode;
    
        return 1;
    }    
     return 1;
}

int traverse(struct node *head){
    printf("traversal");
    for(struct node *ptr=head;ptr;ptr=ptr->next){
        printf("%d ->",ptr->data);
       
    
    }
    printf("null");
    return 1;
}
int searchkey(struct node **head,int key,struct node **ptrtokey){

    struct node *ptr=*head;
    while(ptr&&ptr->data!=key){
        ptr=ptr->next;
    }


    if(ptr==NULL){
        *ptrtokey=NULL;
       
        return 0;
    }
    else{
        *ptrtokey=ptr;
        
        return 1;
    }
    return 1;
}
int deleteItem(struct node **head,int data){
    struct node*curr=*head;
    struct node*prev=NULL;
    struct node *ptrtokey;
    if(!(searchkey(head,data,&ptrtokey))){
        printf("not found");
        return 0;
    }
    while(curr&&curr->data!=data){
        prev=curr;
        curr=curr->next;
    }
    if(!curr){
        return 0;
    }
    else{
        if(!prev){
            *head=(*head)->next;
        }
        else{
            prev->next=curr->next;
            
        }
        
        free(curr);
        return 1;
    }
}
int main(){
    int data=0;
    init(&head);
    printf("elements in linked list are:\n");
    insertbypos(&head,1,20);
    insertbypos(&head,2,30);
    insertbypos(&head,3,40);
    insertbypos(&head,4,50);
    traverse(head);
    printf("\n");
    deleteItem(&head,30);
    printf("\nelements after deleting \n");
    traverse(head);
    return 0;
}