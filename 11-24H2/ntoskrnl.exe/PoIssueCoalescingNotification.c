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

__int64 __fastcall PoIssueCoalescingNotification(__int64 a1, __int64 a2)
{
  signed __int64 *i; // rbx
  _EX_RUNDOWN_REF *v3; // rdi
  __int16 v5; // [rsp+20h] [rbp-18h]

  v5 = *(unsigned __int8 *)(a1 + 32);
  PopAcquireRwLockShared(&PopCoalRegistrationListLock);
  for ( i = (signed __int64 *)PopCoalRegistrationList;
        i != (signed __int64 *)&PopCoalRegistrationList;
        i = (signed __int64 *)*i )
  {
    v3 = ExReferenceCallBackBlock(i + 2);
    if ( v3 )
    {
      if ( *((_BYTE *)i - 16) != (_BYTE)v5 )
      {
        guard_dispatch_icall_no_overrides(v3);
      }
      ExDereferenceCallBackBlock(i + 2, v3);
    }
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopCoalRegistrationListLock);
}
