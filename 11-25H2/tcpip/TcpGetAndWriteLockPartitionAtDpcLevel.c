/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpLastAckToClosedStateTcb @ 0x140032AD4 (TcpLastAckToClosedStateTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x140032F88 (TcpStartTimerTimeWaitTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpMatchControlReceive @ 0x140096C14 (TcpMatchControlReceive.c)
 *     TcpShutdownTimeWaitTcb @ 0x1400B87A0 (TcpShutdownTimeWaitTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1400BA4F0 (TcpInsertStandbySynTcb.c)
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpReplaceSynTcb @ 0x1400BC00C (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1400BC504 (TcpShutdownSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1400D0B3C (TcpStartTimerSynTcb.c)
 *     TcpInsertSynTcb @ 0x1400F6738 (TcpInsertSynTcb.c)
 *     TcpSelectWildcardPort @ 0x14014F598 (TcpSelectWildcardPort.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1401517A8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x140151908 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // si
  PKSPIN_LOCK *PartitionFromKey; // rdi
  PKSPIN_LOCK v6; // rbx
  __int16 v8; // bx

  v2 = PartitionCount;
  PartitionFromKey = (PKSPIN_LOCK *)TcpGetPartitionFromKey(a1);
  v6 = *PartitionFromKey;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*PartitionFromKey, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  if ( v2 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
      v8 = PartitionCount;
      PartitionFromKey = (PKSPIN_LOCK *)TcpGetPartitionFromKey(a1);
      RtlAcquireWriteLockAtDpcLevel(*PartitionFromKey, a2);
    }
    while ( v8 != PartitionCount );
  }
  return PartitionFromKey;
}
