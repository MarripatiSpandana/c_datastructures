#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// INSERT at beginning
void insert()
{
    struct Node *newnode, *temp;

    newnode = (struct Node*)malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->next = head;

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        head = newnode;
    }
}

// DELETE from beginning
void delete()
{
    struct Node *temp, *last;

    if(head == NULL)
    {
        printf("List is empty\n");
    }
    else if(head->next == head)
    {
        printf("Deleted element: %d\n", head->data);
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;
        last = head;

        while(last->next != head)
        {
            last = last->next;
        }

        head = head->next;
        last->next = head;

        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
}

// DISPLAY
void display()
{
    struct Node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        temp = head;

        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        while(temp != head);

        printf("(Back to HEAD)\n");
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
