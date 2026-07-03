#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;
int count = 0;   // tracks number of elements (avoids front==rear ambiguity)

// Enqueue Function
void enqueue(int x)
{
    if (count == MAX)
    {
        printf("The Queue is Full!!\n");
    }
    else
    {
        if (front == -1)
            front = 0;
        rear = (rear + 1) % MAX;
        queue[rear] = x;
        count++;
        printf("%d has been Queued!\n", x);
    }
}

// Dequeue Function
int dequeue()
{
    if (count == 0)
    {
        printf("The Queue is Empty!!\n");
        return -1;
    }
    int x = queue[front];
    front = (front + 1) % MAX;
    count--;
    if (count == 0)
        front = rear = -1;
    printf("%d has been Dequeued!\n", x);
    return x;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    dequeue();
    enqueue(40);   // reuses freed space now
    enqueue(50);
    enqueue(60);
    enqueue(70);   // now correctly full
    return 0;
}