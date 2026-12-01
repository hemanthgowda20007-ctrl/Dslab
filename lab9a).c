#include <stdio.h>

int graph[20][20];
int visited[20];
int queue[20];
int front = -1, rear = -1;
int n;

void BFS(int start)
{
    int i, v;

    for(i = 0; i < n; i++)
        visited[i] = 0;

    front = rear = -1;

    visited[start] = 1;
    queue[++rear] = start;

    while(front != rear)
    {
        v = queue[++front];

        printf("%d ", v);

        for(i = 0; i < n; i++)
        {
            if(graph[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}

int main()
{
    printf("HEMANTH V A 1WA25CS096 1/12/2026\n");
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n-1);
    scanf("%d", &start);

    printf("BFS Traversal: ");
    BFS(start);

    return 0;
}







