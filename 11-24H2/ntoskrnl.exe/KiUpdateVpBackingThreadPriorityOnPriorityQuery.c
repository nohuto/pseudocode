/*
 * XREFs of KiUpdateVpBackingThreadPriorityOnPriorityQuery
 * Callers:
 *     KeQueryEffectivePriorityThread
 *     KeQueryPriorityThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiProcessDeferredReadyList
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 */

__int64 __fastcall KiUpdateVpBackingThreadPriorityOnPriorityQuery(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax
  unsigned __int8 v3; // [rsp+30h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v4; // [rsp+38h] [rbp+10h] BYREF

  v4.Next = 0LL;
  v3 = 0;
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)BugCheckParameter1, &v3);
  if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, (__int64 *)&v4, 1);
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  LOBYTE(result) = KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v4, v3);
  return result;
}
