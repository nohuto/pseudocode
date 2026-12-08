/*
 * XREFs of ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 * Callers:
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     MiDemoteSlabEntries
 *     MiReplenishSlabAllocator
 *     PopFxIdleComponent
 *     PpmCheckCustomRun
 *     PpmTryAcquireLock
 *     PspUpdateContainerImpersonation
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiClearPriorityFloor
 *     KiProcessDeferredReadyList
 */

void __fastcall KiClearSystemPriority(struct _KTHREAD *a1, int *a2)
{
  int WobPriority; // r8d
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v6; // [rsp+38h] [rbp+10h] BYREF

  v6.Next = 0LL;
  v5 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v5);
  if ( a2 )
  {
    WobPriority = *a2;
  }
  else
  {
    WobPriority = a1->WobPriority;
    a1->WobPriority = 32;
  }
  KiClearPriorityFloor(a1, (__int64 *)&v6, WobPriority, 1);
  a1->ThreadLock = 0LL;
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v6, v5);
}
