/*
 * XREFs of TcpCleanupTimerTimeWaitTcb @ 0x1400B9A6C
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1400B83E0 (TcpShutdownTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1401519C8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x140151B28 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400AFD40 (TcpPartitionUpdateNextExpirationTick.c)
 */

PVOID __fastcall TcpCleanupTimerTimeWaitTcb(char *P, __int64 a2)
{
  __int64 v5; // rdx
  int NextExpirationTimerWheelTick; // edi
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  RtlCleanupTimerWheelEntry(*(_QWORD *)(a2 + 64) + 1592LL, P + 136, &v7);
  if ( v7 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a2 + 64) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a2 + 64) + 1592LL, v5) )
      RtlSuspendTimerWheel(*(_QWORD *)(a2 + 64) + 1592LL);
    TcpPartitionUpdateNextExpirationTick(a2, NextExpirationTimerWheelTick);
  }
  return TcpDereferenceTimeWaitTcb(P);
}
