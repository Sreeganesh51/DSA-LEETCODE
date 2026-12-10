class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int cols = matrix[0].size();
        int left = 0;
        int right = matrix.size() - 1;
        int row = -1;

        while(left <= right)
        {
            int mid = left + (right - left) / 2;

            if(target < matrix[mid][0])
            right = mid - 1;

            else if(target > matrix[mid][cols-1])
            left = mid + 1;

            else
            {
            row = mid;
            break;
            }
        }

        if(row == -1)
        return false;

        int low = 0;
        int high = cols - 1;

        while(low <= high)
        {
            int mid_index = low + (high - low) / 2;

            if(target == matrix[row][mid_index])
            return true;
            else if (target < matrix[row][mid_index])
            high = mid_index - 1;
            else
            low = mid_index + 1;
        }

        return false;
    }
};