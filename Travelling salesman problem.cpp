#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of cities: ";
    cin >> n;

    int cost[20][20];

    cout << "Enter cost matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    int path[20];

    for (int i = 0; i < n; i++)
    {
        path[i] = i;
    }

    int minCost = 999999;
    int bestPath[20];

    // Generate all possible paths
    do
    {
        int totalCost = 0;

        for (int i = 0; i < n - 1; i++)
        {
            totalCost += cost[path[i]][path[i + 1]];
        }

        // Return to starting city
        totalCost += cost[path[n - 1]][path[0]];

        if (totalCost < minCost)
        {
            minCost = totalCost;

            for (int i = 0; i < n; i++)
            {
                bestPath[i] = path[i];
            }
        }

    } while (next_permutation(path + 1, path + n));

    cout << "\nMinimum Travelling Cost: " << minCost;

    cout << "\nBest Path: ";

    for (int i = 0; i < n; i++)
    {
        cout << bestPath[i] + 1 << " -> ";
    }

    cout << bestPath[0] + 1 << endl;

    return 0;
}
