/*
 * XREFs of CmpIssueNewDirtyCallback
 * Callers:
 *     HvMarkBaseBlockDirty
 *     HvpMarkDirty
 * Callees:
 *     PoIssueCoalescingNotification
 */

__int64 CmpIssueNewDirtyCallback()
{
  __int64 result; // rax

  result = (unsigned int)CmpHoldLazyFlush;
  if ( (CmpHoldLazyFlush & 8) != 0 )
  {
    if ( CmpCoalescingCallbackActive )
    {
      return PoIssueCoalescingNotification(CmpCoalescingRegistration, 0LL);
    }
  }
  return result;
}
