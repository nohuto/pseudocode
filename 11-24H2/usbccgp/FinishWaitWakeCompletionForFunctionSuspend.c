/*
 * XREFs of FinishWaitWakeCompletionForFunctionSuspend @ 0x1400143A0
 * Callers:
 *     CallbackFdoWaitWake @ 0x140002A90 (CallbackFdoWaitWake.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140005850 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WaitWakeFinishCompletionWorker @ 0x140014B70 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     IdleFinishCompletionWorker @ 0x140005B60 (IdleFinishCompletionWorker.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 */

void __fastcall FinishWaitWakeCompletionForFunctionSuspend(char *Context)
{
  KSPIN_LOCK *v1; // r14
  void *v3; // rdi
  char v4; // bp
  __int64 v5; // rsi
  KIRQL v6; // r15
  void *v7; // rax
  KIRQL v8; // r15
  int v9; // edx

  v1 = (KSPIN_LOCK *)(Context + 400);
  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 172),
      4u,
      3u,
      0x18u,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  v7 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v7 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v3 = v7;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock(v1, v6);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v9 = *((_DWORD *)Context + 309);
  if ( (v9 & 0x20) != 0 )
  {
    v5 = *((_QWORD *)Context + 155);
    *((_QWORD *)Context + 155) = 0LL;
    v4 = 1;
    *((_DWORD *)Context + 309) = v9 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v8);
  if ( v4 && (int)AllocateWorker((__int64)Context, (__int64)IdleFinishCompletionWorker, v5) < 0 )
    IdleFinishCompletionWorker((__int64)Context, v5);
  CheckParentWaitWake(Context);
  if ( v3 )
  {
    UsbcReleaseRemoveLock((__int64)Context, (__int64)v3);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v3, 0x20u);
  }
}
