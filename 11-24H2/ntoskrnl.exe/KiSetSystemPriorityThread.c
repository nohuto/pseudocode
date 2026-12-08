/*
 * XREFs of ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 * Callers:
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     MiDemoteSlabEntries
 *     MiReplenishSlabAllocator
 *     PopFxActivateComponent
 *     PopFxIdleComponent
 *     PpmAcquireLock
 *     PpmTryAcquireLock
 * Callees:
 *     KeBugCheckEx
 *     KiAcquireThreadLockRaiseToDpc
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

void __fastcall KiSetSystemPriorityThread(ULONG_PTR BugCheckParameter1, int a2, int a3)
{
  int v3; // edi
  char v5; // al
  struct _SINGLE_LIST_ENTRY v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v3 = 31;
  LOBYTE(v7) = 0;
  if ( a2 <= 31 )
  {
    v3 = a2;
  }
  v6.Next = 0LL;
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)BugCheckParameter1, (unsigned __int8 *)&v7);
  v5 = *(_BYTE *)(v3 + BugCheckParameter1 + 824);
  if ( v5 == -1 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v3, 1uLL, 0LL);
  }
  *(_BYTE *)(v3 + BugCheckParameter1 + 824) = v5 + 1;
  *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v3;
  if ( *(char *)(BugCheckParameter1 + 195) < v3 )
  {
    KiSetPriorityThread(BugCheckParameter1, (__int64 *)&v6, v3);
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v6, v7);
}
