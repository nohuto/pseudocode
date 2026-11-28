/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1400B83E0
 * Callers:
 *     TcpProcessExpiredTimeWaitTcbTimers @ 0x1400B6660 (TcpProcessExpiredTimeWaitTcbTimers.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8C30 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1400B9A6C (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x14015182C (TcpRemoveTimewaitTcbTuple.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rdx
  _LIST_ENTRY *Flink; // rcx
  ULONG_PTR Signature; // rcx
  PKSPIN_LOCK *v5; // rax
  PKSPIN_LOCK *v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v2 = Entry + 4;
  Flink = Entry[2].Linkage.Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    (__int16)Flink[1].Blink,
    11,
    1,
    Entry[3].Signature,
    (__int64)v2,
    HIWORD(Entry[3].Linkage.Flink),
    (__int16)Entry[3].Linkage.Blink,
    HIDWORD(Entry[4].Signature));
  Signature = Entry[1].Signature;
  BYTE1(Entry[3].Linkage.Flink) = 0;
  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[2] + 1, Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(Entry->Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[1] + 1, Entry, 0LL);
  if ( ((__int64)Entry[3].Linkage.Flink & 2) != 0 )
    v7 = TcpRemoveTimewaitTcbTuple(Entry, v6);
  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  --HIDWORD(Entry[2].Linkage.Flink[8].Flink[12 * v7 + 4].Blink);
  TcpCleanupTimerTimeWaitTcb(Entry);
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v8 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
