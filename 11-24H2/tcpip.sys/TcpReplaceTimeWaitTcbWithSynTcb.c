/*
 * XREFs of TcpReplaceTimeWaitTcbWithSynTcb
 * Callers:
 *     TcpInsertSynTcb
 * Callees:
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpCountSynRcvdInPartition
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInvokeCcb
 */

void __fastcall TcpReplaceTimeWaitTcbWithSynTcb(char *P, __int64 a2)
{
  char *v3; // r8
  __int64 v4; // rcx
  PKSPIN_LOCK *v6; // rbx
  PKSPIN_LOCK *v7; // rbx
  unsigned __int64 v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = P + 96;
  v4 = *((_QWORD *)P + 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    *(_WORD *)(v4 + 24),
    11,
    1,
    *((_QWORD *)P + 11),
    (__int64)v3,
    *((_WORD *)P + 39),
    *((_WORD *)P + 40),
    *((_DWORD *)P + 29));
  P[73] = 0;
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P + 1, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v6[2] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40),
    *((_QWORD *)P + 5),
    0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 32), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v7[1] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 16),
    *((_QWORD *)P + 2),
    0LL);
  TcpCountSynRcvdInPartition((__int64)v7, 0);
  TcpCleanupTimerTimeWaitTcb((__int64)P, (__int64)v7);
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v8 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
