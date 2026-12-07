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
  __int64 v2; // r8
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v4 = 0;
  KiAcquireThreadLockRaiseToDpc(BugCheckParameter1, &v4);
  if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, &v5, 1);
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  LOBYTE(v2) = v4;
  return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v5, v2);
}
