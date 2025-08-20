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

    bool isSame(TreeNode * a,TreeNode * b){

        if(a == NULL && b == NULL) return true;
        if(!a  || !b) return false;


        return (a -> val == b -> val) &&  isSame(a -> left ,b -> left) && isSame(a -> right,b -> right);

    }




public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
     // using the brute force solution.

     if(root == NULL) return false;

     if(isSame(root ,subRoot)) return true;


     return isSubtree(root -> left,subRoot) || isSubtree(root -> right,subRoot);




    }
};