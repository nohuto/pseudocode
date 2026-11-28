/*
 * XREFs of TcpCleanupTimerSynTcb @ 0x1400BC64C
 * Callers:
 *     TcpShutdownSynTcb @ 0x1400BC504 (TcpShutdownSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC790 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceSynTcb @ 0x1400BC75C (TcpDereferenceSynTcb.c)
 *     TcpGetAndWriteLockPartition @ 0x1400BD2AC (TcpGetAndWriteLockPartition.c)
 */

void __fastcall TcpCleanupTimerSynTcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  int NextExpirationTimerWheelTick; // ebp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 2) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v9 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a2 )
      v5 = a2;
    else
      v5 = TcpGetAndWriteLockPartition(v4, &LockHandle);
    *(_BYTE *)(a1 + 138) &= ~2u;
    RtlCleanupTimerWheelEntry(*(_QWORD *)(v5 + 64) + 4720LL, a1 + 184, &v9);
    if ( v9 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v5 + 64) + 4720LL);
      if ( !NextExpirationTimerWheelTick
        && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v5 + 64) + 4720LL, v6) )
      {
        RtlSuspendTimerWheel(*(_QWORD *)(v5 + 64) + 4720LL);
      }
      TcpPartitionUpdateNextExpirationTick(v5, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    TcpDereferenceSynTcb(a1);
  }
}
