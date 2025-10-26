#include "graphedge.h"
#include "graphnode.h"

GraphNode::GraphNode(int id)
{
    _id = id;
}

GraphNode::~GraphNode()
{
    //// STUDENT CODE
    ////

    //delete _chatBot; //Task 0 Bug: _chatBot is being deleted, though _chatBot is already deleted in chatlogic.cpp

    ////
    //// EOF STUDENT CODE
}

void GraphNode::AddToken(std::string token)
{
    _answers.push_back(token);
}

void GraphNode::AddEdgeToParentNode(GraphEdge *edge)
{
    _parentEdges.push_back(edge);
}

void GraphNode::AddEdgeToChildNode(std::unique_ptr<GraphEdge> edge) //Update to smart pointer for Task 4
{
    _childEdges.push_back(std::move(edge)); //Use move semantics
}

//// STUDENT CODE
////
void GraphNode::MoveChatbotHere(ChatBot chatbot) //remove pointer
{
    _chatBot = std::move(chatbot); //Update to use move semantics
    _chatBot.SetCurrentNode(this);
}

void GraphNode::MoveChatbotToNewNode(GraphNode *newNode)
{
    newNode->MoveChatbotHere(std::move(_chatBot)); //Task 5, use move semantics
    //_chatBot = nullptr; // invalidate pointer at source - Task 5, member _chatBot remains
}
////
//// EOF STUDENT CODE

GraphEdge *GraphNode::GetChildEdgeAtIndex(int index)
{
    //// STUDENT CODE
    ////

    return _childEdges[index].get(); //Update to add .get()

    ////
    //// EOF STUDENT CODE
}