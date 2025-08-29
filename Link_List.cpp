#include<iostream>
#include<string>
#include<vector>
struct Node
{
    std::string name;
    Node* next;
    Node(std::string data): name(data){}
};

class LList
{
    Node* head = nullptr;
    Node* tail;
    void insert(std::string data)
    {
        
        Node* current = this->head;
        while(current != nullptr){

        }
    }
};


int main()
{
    std::vector<int> list;
    list.push_back(10);
    list.pop_back();
    return 0;
}