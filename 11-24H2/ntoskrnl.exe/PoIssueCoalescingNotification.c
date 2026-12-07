/*
 * XREFs of PoIssueCoalescingNotification
 * Callers:
 *     CmpIssueNewDirtyCallback
 *     PopCoalescingCallbackWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 __fastcall PoIssueCoalescingNotification(__int64 a1)
{
  signed __int64 *i; // rbx
  _EX_RUNDOWN_REF *v2; // rdi
  char v4; // [rsp+20h] [rbp-18h]

  v4 = *(_BYTE *)(a1 + 32);
  PopAcquireRwLockShared(&PopCoalRegistrationListLock);
  for ( i = (signed __int64 *)PopCoalRegistrationList;
        i != (signed __int64 *)&PopCoalRegistrationList;
        i = (signed __int64 *)*i )
  {
    v2 = ExReferenceCallBackBlock(i + 2);
    if ( v2 )
    {
      if ( *((_BYTE *)i - 16) != v4 )
      {
        guard_dispatch_icall_no_overrides(v2);
      }
      ExDereferenceCallBackBlock(i + 2, v2);
    }
  }
  return PopReleaseRwLock(&PopCoalRegistrationListLock);
}
