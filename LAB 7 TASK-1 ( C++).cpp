#include <iostream>
using namespace std;
struct Queue
{
    int arr[5];
    int front, rear;
};
void enqueue(Queue &q, int a)
{
    if(q.rear == 4)
    {
        cout << "Queue is full" << endl;
    }
    else
    {
        if(q.front == -1)
            q.front = 0;

        q.rear++;
        q.arr[q.rear] = a;
    }
}

int dequeue(Queue &q)
{
    if(q.front == -1)
    {
        cout << "Queue is empty" << endl;
        return -1;
    }

    int value = q.arr[q.front];

    if(q.front == q.rear)
    {
        q.front = -1;
        q.rear = -1;
    }
    else
    {
        q.front++;
    }

    return value;
}

int main()
{
    Queue q;

    q.front = -1;
    q.rear = -1;

    int values[4] = {10, 20, 30, 40};

    for(int i = 0; i < 4; i++)
    {
        enqueue(q, values[i]);
    }

    while(q.front != -1)
    {
        int value = dequeue(q);
        cout << value << endl;
    }

    return 0;
}
