/*
 * XREFs of HandleFdoStop @ 0x140013320
 * Callers:
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 * Callees:
 *     CancelParentWaitWake @ 0x140001818 (CancelParentWaitWake.c)
 *     ParentCloseConfiguration @ 0x140012554 (ParentCloseConfiguration.c)
 *     WaitForSignal @ 0x1400287A4 (WaitForSignal.c)
 */

__int64 __fastcall HandleFdoStop(__int64 a1, __int64 a2)
{
  char v4; // di
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  if ( *(_DWORD *)(a1 + 12) == 4 )
    *(_DWORD *)(a1 + 12) = 5;
  else
    v4 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 )
  {
    CancelParentWaitWake(a1);
    WaitForSignal((PVOID)(a1 + 288));
    ParentCloseConfiguration(a1);
  }
  *(_DWORD *)(a2 + 48) = 0;
  return 0LL;
}
