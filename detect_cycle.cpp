#include <bits/stdc++.h>
using namespace std;

struct Node{ int v; Node* next; Node(int x):v(x),next(NULL){} };

bool hasCycle(Node* h){
    Node*s=h,*f=h;
    while(f && f->next){
        s=s->next;
        f=f->next->next;
        if(s==f) return true;
    }
    return false;
}

int main(){
    Node*a=new Node(1),*b=new Node(2),*c=new Node(3);
    a->next=b; b->next=c; c->next=b;
    cout<<(hasCycle(a)?"YES":"NO");
}
