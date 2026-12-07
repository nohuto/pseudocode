/*
 * XREFs of ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 * Callers:
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     MiDemoteSlabEntries
 *     MiReplenishSlabAllocator
 *     PopFxActivateComponent
 *     PopFxIdleComponent
 *     PpmCheckCustomRun
 *     PpmTryAcquireLock
 *     PspUpdateContainerImpersonation
 * Callees:
 *     KeBugCheckEx
 *     KiAcquireThreadLockRaiseToDpc
 *     KiComputeThreadPriority
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

void __fastcall KiClearSystemPriority(ULONG_PTR BugCheckParameter1, int *a2)
{
  int v4; // ecx
  __int64 v5; // r8
  char v6; // al
  char v7; // al
  unsigned int v8; // eax
  int v9; // eax
  unsigned __int8 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v10 = 0;
  KiAcquireThreadLockRaiseToDpc(BugCheckParameter1, &v10);
  if ( a2 )
  {
    v4 = *a2;
  }
  else
  {
    v4 = *(char *)(BugCheckParameter1 + 795);
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  }
  v5 = v4;
  v6 = *(_BYTE *)(v4 + BugCheckParameter1 + 824);
  if ( !v6 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v4, 2uLL, 0LL);
  }
  v7 = v6 - 1;
  *(_BYTE *)(v4 + BugCheckParameter1 + 824) = v7;
  if ( !v7 )
  {
    v8 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v4);
    *(_DWORD *)(BugCheckParameter1 + 856) = v8;
    if ( v8 < 1 << v4 && *(char *)(BugCheckParameter1 + 195) <= 31 )
    {
      v9 = KiComputeThreadPriority(BugCheckParameter1, 0, 0);
      if ( v9 < *(char *)(BugCheckParameter1 + 195) )
      {
        KiSetPriorityThread(BugCheckParameter1, &v11, v9);
      }
    }
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  LOBYTE(v5) = v10;
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v11, v5);
}
