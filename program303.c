#include<stdio.h>

struct node  // this defines a structure named as node. 
{
    int data;
    struct node *next;
};

int main()
{
    struct node obj;  // obj is a object

    printf("%ld\n",sizeof(obj));    // 8
    //printf("%ld\n",sizeof(struct node));   // 8

    return 0;
}