#include<stdio.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node obj;

    printf("%ld\n",sizeof(obj));   // 8
    //printf("%ld\n",sizeof(struct node)); // 8

    return 0;
}