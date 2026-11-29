/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void dfs(struct TreeNode* node, int depth, int** result, int* returnSize, int* capacity) {
    if (node == NULL) {
        return;
    }

    if (depth == *returnSize) {
        if (*returnSize == *capacity) {
            *capacity *= 2;
            *result = (int*)realloc(*result, (*capacity) * sizeof(int));
        }
        (*result)[*returnSize] = node->val;
        (*returnSize)++;
    } else {
        if (node->val > (*result)[depth]) {
            (*result)[depth] = node->val;
        }
    }

    dfs(node->left, depth + 1, result, returnSize, capacity);
    dfs(node->right, depth + 1, result, returnSize, capacity);
}

int* largestValues(struct TreeNode* root, int* returnSize) {
    *returnSize = 0;
    if (root == NULL) {
        return NULL;
    }

    int capacity = 16;
    int* result = (int*)malloc(capacity * sizeof(int));

    dfs(root, 0, &result, returnSize, &capacity);

    return result;
}