/*
 * XREFs of PopBroadcastBlameBugcheckCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KiQueryUnbiasedInterruptTime
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PopIrpWatchdogBugcheck
 */

void __fastcall PopBroadcastBlameBugcheckCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // r12
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 UnbiasedInterruptTime; // r13
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rbp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v12; // [rsp+38h] [rbp-40h] BYREF

  memset(&v12, 0, sizeof(v12));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140F0C4B0 + 1, &v12);
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  LOBYTE(v3) = 1;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  v4 = (_QWORD *)(a2 + 432);
  v5 = 0LL;
  v6 = 0LL;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v3);
  v8 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      v9 = v8[15];
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 72LL * *(char *)(v9 + 66) + 200);
        KxAcquireSpinLock((PKSPIN_LOCK)(v10 + 288));
        if ( *(_DWORD *)(v10 + 296) == 1 && *(_QWORD *)(v10 + 48) - UnbiasedInterruptTime >= v6 )
        {
          v6 = *(_QWORD *)(v10 + 48) - UnbiasedInterruptTime;
          v5 = v9;
        }
        KxReleaseSpinLock((volatile signed __int64 *)(v10 + 288));
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v4 );
    if ( v5 && v6 >= 0x11E1A300 )
    {
      PopIrpWatchdogBugcheck(*(_QWORD *)(v5 + 72LL * *(char *)(v5 + 66) + 200));
    }
  }
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v12);
}
