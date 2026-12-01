#include <stdio.h>

int graph[20][20];
int visited[20];
int n, count = 0;

void DFS(int v)
{
    int i;

    visited[v] = 1;
    count++;

    for(i = 0; i < n; i++)
    {
        if(graph[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    printf("HEMANTH V A 1WA25CS096 1/12/2026\n");
    int i, j;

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

    for(i = 0; i < n; i++)
        visited[i] = 0;

    DFS(0);

    if(count == n)
        printf("Graph is Connected");
    else
        printf("Graph is Not Connected");

    return 0;
}


