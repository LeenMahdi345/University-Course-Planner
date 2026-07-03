#include <iostream>
#include <vector>
#include <queue>

using namespace std;

bool canFinish(int n, vector<vector<int>>& pre) {

    vector<vector<int>> adj(n);
    vector<int> indeg(n, 0);

    for (auto &x : pre) {
        int course = x[0];
        int req = x[1];

        adj[req].push_back(course);
        indeg[course]++;
    }

    queue<int> q;

    for (int i = 0; i < n; i++) {
        if (indeg[i] == 0)
            q.push(i);
    }

    int done = 0;

    while (!q.empty()) {

        int cur = q.front();
        q.pop();

        done++;

        for (int nxt : adj[cur]) {
            indeg[nxt]--;

            if (indeg[nxt] == 0)
                q.push(nxt);
        }
    }

    return done == n;
}

int main() {

    int n = 2;
    vector<vector<int>> pre = {{1,0},{0,1}};

    cout << canFinish(n, pre);

    return 0;
}