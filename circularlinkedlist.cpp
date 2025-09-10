
#include <iostream>
using namespace std;
class node{
    public:
    int info;
    node*next;
};
node *head=NULL;
node *rear=NULL;
void insert(int item){
    node*n=new node();
    n->info=item;
    n->next=NULL;
    if (head==NULL){
        head=n;
        rear=n;
        rear->next=head;
    }
    else {
        n->next=head;
        rear->next=n;
        rear=n;
    }
}
//INSERTION IN BEGINNING
 void beg_insert(int item){
    node*n=new node();
    n->info=item;
    n->next=NULL;
    if (head==NULL){
        head=n;
        rear=n;
        rear->next=head;
    }
    else {
        n->next=head;
        head=n;
        rear->next=head;
    }}
void display(){
    if (head==NULL){
        return;
    }
    else{
        node*t=head->next;
        cout<<head->info;
        while(t!=head){
            cout<<endl<<t->info;
            t=t->next;
        }
    }
}

//DELETION WITH KEY
void kdelete(int key){
  if(head==NULL)  {
      cout<<"\n empty!\n";
  }
  else{
      node *pre=head;
      node *t=head->next;
      if(head->info==key){
          head=head->next;
          rear->next=head;
          delete pre;
      }
      
      else{
          while(t!=head){
              if(t->info==key){
                  pre->next=t->next;
                  if(t==rear){
                      rear=pre;
                  }
                  delete t;
                  return;
              }
          }
          if(t==head){
              cout<<"\nnot found";
          }
      }
  }
}
int main() {
    
     insert(56);
     insert(45);
     insert(67);
     insert(456);
     beg_insert(156);
     beg_insert(89);
     display();
     kdelete(67);
     display();


    return 0;
}