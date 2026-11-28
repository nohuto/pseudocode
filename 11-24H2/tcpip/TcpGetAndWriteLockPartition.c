/*
 * XREFs of TcpGetAndWriteLockPartition @ 0x1400BCEEC
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084A50 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400BC28C (TcpCleanupTimerSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1400BCDAC (TcpFindAndReferenceStandbySynTcb.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x1400948A0 (TcpGetPartitionFromKey.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

char *__fastcall TcpGetAndWriteLockPartition(unsigned __int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  unsigned __int64 i; // rbp
  __int16 v4; // bx
  char *PartitionFromKey; // rdi

  for ( i = a1; ; a1 = i )
  {
    v4 = PartitionCount;
    PartitionFromKey = TcpGetPartitionFromKey(a1, (__int64)a2);
    RtlAcquireWriteLock(*(_QWORD *)PartitionFromKey, a2);
    if ( v4 == PartitionCount )
      break;
    KeReleaseInStackQueuedSpinLock(a2);
  }
  return PartitionFromKey;
}
