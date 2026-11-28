/*
 * XREFs of TcpCleanupTimerTcb @ 0x1400F08E0
 * Callers:
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpCleanupTimerTcb(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  int NextExpirationTimerWheelTick; // esi
  char v7; // [rsp+38h] [rbp+10h] BYREF

  result = *(unsigned int *)(a2 + 120);
  v7 = 0;
  if ( (result & 4) != 0 )
  {
    *(_DWORD *)(a2 + 120) = result & 0xFFFFFFFB;
    RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 64), a2 + 1160, &v7);
    if ( v7 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64));
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64), v5) )
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64));
      TcpPartitionUpdateNextExpirationTick(a1, NextExpirationTimerWheelTick);
    }
    return TcpDereferenceTcb(a2);
  }
  return result;
}
