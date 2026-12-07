/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateTimeWaitTcb
 *     TcpInsertStandbySynTcb
 *     TcpInsertSynTcb
 *     TcpInsertTcb
 *     TcpLastAckToClosedStateTcb
 *     TcpMatchControlReceive
 *     TcpReplaceSynTcb
 *     TcpReplaceTimeWaitTcbWithSynTcb
 *     TcpReplaceTimeWaitTcbWithTcb
 *     TcpSelectWildcardPort
 *     TcpShutdownSynTcb
 *     TcpShutdownTcb
 *     TcpShutdownTimeWaitTcb
 *     TcpStartTimerSynTcb
 *     TcpStartTimerTimeWaitTcb
 *     TcpTcbFastDatagram
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel
 *     TcpGetPartitionFromKey
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(unsigned __int64 a1, _KLOCK_QUEUE_HANDLE *a2)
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
  {
    ;
  }
  if ( v2 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
      v8 = PartitionCount;
      PartitionFromKey = (PKSPIN_LOCK *)TcpGetPartitionFromKey(a1);
      RtlAcquireWriteLockAtDpcLevel((__int64)*PartitionFromKey, a2);
    }
    while ( v8 != PartitionCount );
  }
  return PartitionFromKey;
}
