class Solution
{
public:
    int countCoveredBuildings(int n, vector<vector<int>> &buildings)
    {
        unordered_map<int, pair<int, int>> xmap;
        unordered_map<int, pair<int, int>> ymap;
        for (auto &building : buildings)
        {
            int x = building[0];
            int y = building[1];

            if (!xmap.count(x))
            {
                xmap[x] = {INT_MAX, INT_MIN};
            }
            if (!ymap.count(y))
            {
                ymap[y] = {INT_MAX, INT_MIN};
            }

            ymap[y].first = min(ymap[y].first, x);
            ymap[y].second = max(ymap[y].second, x);
            xmap[x].first = min(xmap[x].first, y);
            xmap[x].second = max(xmap[x].second, y);
        }

        int result = 0;
        for (auto &building : buildings)
        {
            int x = building[0];
            int y = building[1];

            auto &xr = xmap[x];
            auto &yr = ymap[y];
            if (xr.first < y && y < xr.second && yr.first < x && x < yr.second)
            {
                result++;
            }
        }
        return result;
    }
};