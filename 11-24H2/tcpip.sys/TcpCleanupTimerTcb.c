/*
 * XREFs of TcpCleanupTimerTcb
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     TcpDereferenceTcb
 *     TcpPartitionUpdateNextExpirationTick
 */

PVOID __fastcall TcpCleanupTimerTcb(__int64 a1, __int64 a2)
{
  PVOID result; // rax
  int NextExpirationTimerWheelTick; // esi
  char v6; // [rsp+38h] [rbp+10h] BYREF

  result = (PVOID)*(unsigned int *)(a2 + 120);
  v6 = 0;
  if ( ((unsigned __int8)result & 4) != 0 )
  {
    *(_DWORD *)(a2 + 120) = (unsigned int)result & 0xFFFFFFFB;
    RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 64), a2 + 1160, (__int64)&v6);
    if ( v6 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64));
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64));
      }
      TcpPartitionUpdateNextExpirationTick(a1, NextExpirationTimerWheelTick);
    }
    return TcpDereferenceTcb(a2);
  }
  return result;
}
