#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} Node;

Node *createList(int n)
{
    Node *head = NULL, *tail = NULL, *newNode;
    int value;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        newNode = (Node *)malloc(sizeof(Node));
        newNode->data = value;
        newNode->next = NULL;
        if (head == NULL)
            head = newNode;
        else
            tail->next = newNode;
        tail = newNode;
    }
    if (tail != NULL)
        tail->next = head;
    return head;
}

int countNodes(Node *head)
{
    int count = 0;
    Node *p = head;
    if (head == NULL)
        return 0;
    do
    {
        count++;
        p = p->next;
    } while (p != head);
    return count;
}

int main()
{
    int n;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Number of nodes: %d\n", countNodes(head));
    return 0;
}
