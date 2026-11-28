/*
 * XREFs of TcpProcessExpiredTimeWaitTcbTimers @ 0x1400B6A20
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x14008F170 (TcpDereferenceTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1400B87A0 (TcpShutdownTimeWaitTcb.c)
 */

void __fastcall TcpProcessExpiredTimeWaitTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 i; // rbx
  __int64 v9; // rsi
  int v10; // eax
  PKSPIN_LOCK v11; // rbp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 1592LL, v6) )
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v7 + 1596)) < 0 )
    {
      *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v7 + 1592, a2);
      for ( i = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 1592LL);
            i;
            i = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 1592LL) )
      {
        v9 = i - 136;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(i - 136 + 64)) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 56));
        v10 = *(_DWORD *)(i + 20);
        if ( v10 && v10 - *(_DWORD *)(i + 16) <= 0 && *(_BYTE *)(v9 + 73) )
          TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)(i - 136));
        v11 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v11 + 2) )
          ;
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64) + 1592LL, i);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 56));
        TcpDereferenceTimeWaitTcb((PVOID)(i - 136));
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
