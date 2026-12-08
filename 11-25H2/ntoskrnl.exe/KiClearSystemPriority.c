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
  char v5; // al
  char v6; // al
  unsigned int v7; // eax
  int v8; // eax
  unsigned __int8 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  v9 = 0;
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)BugCheckParameter1, &v9);
  if ( a2 )
  {
    v4 = *a2;
  }
  else
  {
    v4 = *(char *)(BugCheckParameter1 + 795);
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  }
  v5 = *(_BYTE *)(v4 + BugCheckParameter1 + 824);
  if ( !v5 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v4, 2uLL, 0LL);
  }
  v6 = v5 - 1;
  *(_BYTE *)(v4 + BugCheckParameter1 + 824) = v6;
  if ( !v6 )
  {
    v7 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v4);
    *(_DWORD *)(BugCheckParameter1 + 856) = v7;
    if ( v7 < 1 << v4 && *(char *)(BugCheckParameter1 + 195) <= 31 )
    {
      v8 = KiComputeThreadPriority((PKTHREAD)BugCheckParameter1, 0, 0);
      if ( v8 < *(char *)(BugCheckParameter1 + 195) )
      {
        KiSetPriorityThread((PKTHREAD)BugCheckParameter1, &v10, v8);
      }
    }
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v10, v9);
}
