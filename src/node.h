#ifndef NODE_H

#define NODE_H
#pragma once

class node
{
public:
    node();
    int get_value();

private:
    int value;
    node* left;
    node* right;
    int (*op)(int, int);
};

class parsetree
{
public:
    node root;
    parsetree();
    void add_node();
    int compute();
};

#endif