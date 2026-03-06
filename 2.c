//Queue using Array


#include<stdio.h>
#define MAX 5

int queue[MAX];
int front=-1,rear=-1;

void enqueue(int x){
    if(rear==MAX-1)
        printf("Queue Full\n");
    else{
        if(front==-1) front=0;
        rear++;
        queue[rear]=x;
    }
}

void dequeue(){
    if(front==-1 || front>rear)
        printf("Queue Empty\n");
    else{
        printf("Deleted: %d\n",queue[front]);
        front++;
    }
}

int main(){
    enqueue(5);
    enqueue(10);
    dequeue();
}