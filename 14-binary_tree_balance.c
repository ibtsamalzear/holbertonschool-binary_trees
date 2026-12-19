#include "binary_trees.h"

/**
 * tree_height_b - Measures the height of a binary tree for balance factor
 * @tree: Pointer to the root node of the tree to measure the height
 *
 * Return: Height of the tree (counting nodes), or 0 if tree is NULL
 */
static size_t tree_height_b(const binary_tree_t *tree)
{
	size_t left_h = 0, right_h = 0;

	if (tree == NULL)
		return (0);

	left_h = tree_height_b(tree->left);
	right_h = tree_height_b(tree->right);

	return (1 + (left_h > right_h ? left_h : right_h));
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)tree_height_b(tree->left) - (int)tree_height_b(tree->right));
}
