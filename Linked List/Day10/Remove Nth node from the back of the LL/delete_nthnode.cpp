class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) 
    {
        if(head==NULL)
        {
            return head;
        }
        ListNode * curr=head;
        int length=0;
        while(curr)
        {
           length++;
           curr=curr->next;
        }
        if(length==1)
        {
            delete(head);
            return NULL;
        }
        curr=head;
        int nth_last=length-n+1;
        int count=1;
        ListNode * prev=NULL,* next=head->next;
        while(curr)
        {
            next=curr->next;
            if(count==nth_last && prev==NULL)
            {
            
                head=curr->next;
                delete(curr);
                break;
            }
            if(count==nth_last)
            {
                prev->next=next;
                delete(curr);
                break;
            }
            count++;
            prev=curr;
            curr=next;
            

        }
        return head;
 
    }
};