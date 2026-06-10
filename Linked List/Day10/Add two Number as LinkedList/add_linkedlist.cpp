class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
       ListNode * curr1=l1,*curr2=l2;
       
       ListNode * dummy=new ListNode(-1);
       ListNode * curr=dummy;
       int carry=0;
       while(curr1 && curr2)
       {
          int sum=0;
          sum+=curr1->val+curr2->val+carry;
          carry=sum/10;
          sum=sum%10;
          ListNode * newNode=new ListNode(sum);
          curr->next=newNode;
          curr=curr->next;
          curr1=curr1->next;
          curr2=curr2->next;
       }   
       while(curr1)
       {
          int sum=0;
          sum+=curr1->val+carry;
            carry=sum/10;
          sum=sum%10;
               ListNode * newNode=new ListNode(sum);
          curr->next=newNode;
          curr=curr->next;
          curr1=curr1->next;
       } 
       while(curr2)
       {
          int sum=0;
          sum+=curr2->val+carry;
            carry=sum/10;
          sum=sum%10;
          ListNode * newNode=new ListNode(sum);
          curr->next=newNode;
          curr=curr->next;
          curr2=curr2->next;
       }
       if(carry!=0)
       {
          ListNode * newNode=new ListNode(carry);
          curr->next=newNode;
          curr=curr->next;
       }
       curr->next=NULL;
       ListNode * newhead=dummy->next;
       delete(dummy);
       return newhead;
    }
};