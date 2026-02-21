#include <stdio.h>
#include <stdlib.h>

int main()
{
    struct list{
    int data;
    struct list *next;
    };
    struct list *L;
    struct list *P,*Q,*R;

    P=malloc(sizeof(struct list));
    printf("Enter the values");
    scanf("%d",&P->data);
    P->next=0;
    L=P;
int counter=5;
while(counter>0){
        Q=malloc(sizeof(struct list));
    printf("Enter the value");
    scanf("%d",&Q->data);
    Q->next=0;
P->next=Q;
P=Q;
counter--;
    }

   R=L;
   while(R!= NULL){
    printf("%d",R->data);
    R=R->next;
   }

    return 0;
}
