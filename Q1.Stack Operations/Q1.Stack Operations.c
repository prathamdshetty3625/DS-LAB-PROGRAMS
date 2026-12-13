
#include<stdio.h>
#include<stdlib.h>
#define MAX 10

int s[MAX],value;
int top= -1,i;


void push(int value)
    {
        if(top==MAX-1)
        {
            printf("\nStack Overflow\n");
        }
        else
        {
            top++;
            s[top]=value;
        }
    }

    void pop()
    {
        if(top==-1)
        {
            printf("\nStack Underflow\n");
        }
        else
        {
            printf("\n%d is deleted.\n",s[top]);
            top--;
        }
    }


    void display()
    {
        if(top==-1)
        {
            printf("\nStack Underflow\n");
        }
        else
        {
            printf("\nStack elements:\n");

            for(i=top;i>=0;i--)
            {
                printf("\n%d\n",s[i]);
            }
        }
    }

int main()
{
    int value,i,choice;


    printf("\n\n\n____MENU____\n");
    printf("\n1.Push\n2.Pop\n3.Display\n4.Exit\n");

    while (1){

    printf("\nEnter choice:");

    scanf("%d",&choice);

    switch(choice)
    {
        case 1: printf("Enter the value to be added:");
                scanf("%d",&value);
                push(value);
                break;

        case 2: printf("Deleting top element");
                pop();
                break;

        case 3: printf("Displaying the stack:");
                display();
                break;

        case 4: exit(0);

        default: printf("Invalid Choice!!");

    }

    }
    return 0;
}
