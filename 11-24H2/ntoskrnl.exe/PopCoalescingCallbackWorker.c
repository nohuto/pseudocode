/*
 * XREFs of PopCoalescingCallbackWorker
 * Callers:
 *     <none>
 * Callees:
 *     PoIssueCoalescingNotification
 *     PopAcquirePolicyLock
 *     PopCoalescingSetActiveState
 *     PopReleasePolicyLock
 */

void PopCoalescingCallbackWorker()
{
  __int64 v0; // rdx

  while ( 1 )
  {
    PopAcquirePolicyLock();
    if ( (PopCoalescingState & 2) != 0 )
    {
      break;
    }
    if ( (PopCoalescingState & 1) == 0 )
    {
      goto LABEL_3;
    }
    PopCoalescingSetActiveState(0);
    PopReleasePolicyLock();
    v0 = 2LL;
LABEL_8:
    PoIssueCoalescingNotification(PopCoalescingRegistration, v0);
  }
  if ( (PopCoalescingState & 1) == 0 )
  {
    PopCoalescingState &= ~4u;
    PopCoalescingSetActiveState(1);
    PopReleasePolicyLock();
    v0 = 1LL;
    goto LABEL_8;
  }
  if ( (PopCoalescingState & 4) != 0 )
  {
    PopCoalescingState &= ~4u;
    PopReleasePolicyLock();
    v0 = 3LL;
    goto LABEL_8;
  }
LABEL_3:
  PopCoalescingState &= ~8u;
  PopReleasePolicyLock();
}
