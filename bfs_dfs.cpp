#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void bfs(const vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int next : graph[node]) {
            if (!visited[next]) {
                visited[next] = true;
                q.push(next);
            }
        }
    }
}

void dfs(const vector<vector<int>>& graph, int node, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int next : graph[node]) {
        if (!visited[next]) {
            dfs(graph, next, visited);
        }
    }
}

int main() {
    vector<vector<int>> graph = {
        {1, 2},    // neighbors of 0
        {0, 3, 4}, // neighbors of 1
        {0, 5},    // neighbors of 2
        {1},       // neighbors of 3
        {1},       // neighbors of 4
        {2}        // neighbors of 5
    };

    cout << "BFS: ";
    bfs(graph, 0);

    vector<bool> visited(graph.size(), false);
    cout << "\nDFS: ";
    dfs(graph, 0, visited);
    cout << endl;

    return 0;
}