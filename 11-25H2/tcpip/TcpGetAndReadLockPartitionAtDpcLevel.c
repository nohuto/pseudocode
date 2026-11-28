/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x140094B30
 * Callers:
 *     TcpFindAndReferenceTcbHelper @ 0x140093C58 (TcpFindAndReferenceTcbHelper.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C14D8 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1400C1650 (TcpFindAndReferenceSynTcb.c)
 *     TcpSelectWildcardPort @ 0x14014F598 (TcpSelectWildcardPort.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 */

__int64 __fastcall TcpGetAndReadLockPartitionAtDpcLevel(__int64 a1)
{
  __int16 v1; // si
  __int64 PartitionFromKey; // rdi
  __int64 v4; // rbx
  __int16 v6; // si
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+38h] [rbp-20h] BYREF

  v1 = PartitionCount;
  PartitionFromKey = TcpGetPartitionFromKey(a1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)PartitionFromKey;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v1 != PartitionCount )
  {
    do
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
      v6 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(a1);
      memset(&v9, 0, sizeof(v9));
      v7 = *(_QWORD *)PartitionFromKey;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &v9);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
      }
    }
    while ( v6 != PartitionCount );
  }
  return PartitionFromKey;
}
