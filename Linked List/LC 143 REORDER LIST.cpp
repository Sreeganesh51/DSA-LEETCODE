class Solution {
public:
    void reorderList(ListNode* head) {

        if(head == nullptr || head -> next == nullptr)
        return;

        //finding the second half

        ListNode* fast = head;
        ListNode* slow = head;

        while(fast != nullptr && fast -> next != nullptr)
        {
            slow = slow -> next;
            fast = fast -> next -> next;
        }

        ListNode* second_half = slow -> next;
        slow -> next = nullptr;

        // reversing the second half
        ListNode* prev = nullptr;
        ListNode* curr = second_half;
        ListNode* next = nullptr;

        while(curr != nullptr)
        {
            next = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        //alternatively connecting the linkedlist

        ListNode* first = head;
        ListNode* second = prev;

        while(second != nullptr)
        {
            ListNode* tmp1 = first -> next;
            ListNode* tmp2 = second -> next;

            first -> next = second;
            second -> next = tmp1;

           first = tmp1;
           second = tmp2;
        }

    }
};