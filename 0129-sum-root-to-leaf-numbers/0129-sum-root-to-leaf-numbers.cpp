/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    void solve(TreeNode* root, int& ans, int& temp){
        if(!root)               return;

        temp = temp * 10 + root->val;
        if(!root->left && !root->right){
            ans = ans + temp;
            return;
        }

        if(root->left){
            solve(root->left, ans, temp);
            temp = temp / 10;
        }
    
        if(root->right){
            solve(root->right, ans, temp);
            temp = temp / 10;
        }
    }

public:
    int sumNumbers(TreeNode* root) {
        int ans = 0, temp = 0;
        solve(root, ans, temp);
        return ans;
    }
};