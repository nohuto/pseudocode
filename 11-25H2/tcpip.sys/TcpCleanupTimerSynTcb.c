/*
 * XREFs of TcpCleanupTimerSynTcb
 * Callers:
 *     TcpCompleteAcceptSynTcb
 *     TcpShutdownSynTcb
 * Callees:
 *     TcpDereferenceSynTcb
 *     TcpGetAndWriteLockPartition
 *     TcpPartitionUpdateNextExpirationTick
 */

void __fastcall TcpCleanupTimerSynTcb(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rcx
  __int64 *v5; // rbx
  int NextExpirationTimerWheelTick; // ebp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 2) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v8 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a2 )
    {
      v5 = a2;
    }
    else
    {
      v5 = TcpGetAndWriteLockPartition(v4, &LockHandle);
    }
    *(_BYTE *)(a1 + 138) &= ~2u;
    RtlCleanupTimerWheelEntry(v5[8] + 4720, a1 + 184, (__int64)&v8);
    if ( v8 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v5[8] + 4720);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v5[8] + 4720) )
      {
        RtlSuspendTimerWheel(v5[8] + 4720);
      }
      TcpPartitionUpdateNextExpirationTick((__int64)v5, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    TcpDereferenceSynTcb(a1);
  }
}
