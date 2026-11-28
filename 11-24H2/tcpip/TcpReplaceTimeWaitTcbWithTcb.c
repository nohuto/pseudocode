/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x140151B28
 * Callers:
 *     TcpInsertTcb @ 0x1400BB4A8 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1400B9A6C (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1400F69D0 (TcpCountSynRcvdInPartition.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(char *P, __int64 a2)
{
  ULONG_PTR v2; // rbp
  char *v3; // r8
  ULONG_PTR v4; // r14
  __int64 v6; // rcx
  char v8; // al
  PKSPIN_LOCK *v9; // rbx
  PKSPIN_LOCK *v10; // rbx
  __int16 v11; // dx
  unsigned __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)P + 2);
  v3 = P + 96;
  v4 = *((_QWORD *)P + 5);
  v6 = *((_QWORD *)P + 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    *(_WORD *)(v6 + 24),
    11,
    1,
    *((_QWORD *)P + 11),
    (__int64)v3,
    *((_WORD *)P + 39),
    *((_WORD *)P + 40),
    *((_DWORD *)P + 29));
  v8 = P[72];
  P[73] = 0;
  if ( (v8 & 2) != 0 )
  {
    P[72] = v8 & 0xFD;
    *(_BYTE *)(a2 + 131) = 1;
  }
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 88), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 72), v4, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 64), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 48), v2, 0LL);
  if ( *(_DWORD *)(a2 + 112) == 3 )
  {
    v11 = *(_WORD *)(a2 + 128);
    *(_DWORD *)(a2 + 808) |= 8u;
    if ( (v11 & 0x1F) == 1 )
    {
      v11 |= 0x1000u;
      *(_WORD *)(a2 + 128) = v11;
    }
    TcpCountSynRcvdInPartition((__int64)v10, (v11 & 0x1000) != 0);
  }
  TcpCleanupTimerTimeWaitTcb(P, (__int64)v10);
  v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v12 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
