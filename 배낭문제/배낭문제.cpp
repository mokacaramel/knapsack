#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve_knapsack() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int num_items;
    int max_weight;

    if (!(cin >> num_items >> max_weight)) return;

    vector<int> weights;
    vector<int> values;

    for (int i = 0; i < num_items; i++) 
    {
        int w, v;
        if (!(cin >> w >> v)) return;
        weights.push_back(w);
        values.push_back(v);
    }

    vector<vector<int>> dp(num_items + 1, vector<int>(max_weight + 1, 0));

    for (int i = 1; i <= num_items; i++) 
    {
        int current_weight = weights[i - 1];
        int current_value = values[i - 1];

        for (int j = 1; j <= max_weight; j++) 
        {
            if (current_weight <= j) 
            {
                int value_if_not_included = dp[i - 1][j];
                int value_if_included = dp[i - 1][j - current_weight] + current_value;
                dp[i][j] = max(value_if_not_included, value_if_included);
            }
            else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    cout << dp[num_items][max_weight] << endl;
}

int main() 
{
    solve_knapsack();

    return 0;
}
