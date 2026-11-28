/*
 * XREFs of TcpGetAndWriteLockPartition @ 0x1400BD2AC
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084E10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseSynTcb @ 0x1400BA63C (TcpCloseSynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400BC64C (TcpCleanupTimerSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1400BD16C (TcpFindAndReferenceStandbySynTcb.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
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
