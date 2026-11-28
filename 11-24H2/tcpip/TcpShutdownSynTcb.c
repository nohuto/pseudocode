/*
 * XREFs of TcpShutdownSynTcb @ 0x1400BC144
 * Callers:
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1400BBC4C (TcpReplaceSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     TcpDropSynRcvdFromPartition @ 0x140063CD0 (TcpDropSynRcvdFromPartition.c)
 *     TcpCleanupTimerSynTcb @ 0x1400BC28C (TcpCleanupTimerSynTcb.c)
 */

__int64 __fastcall TcpShutdownSynTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  char v3; // bp
  PKSPIN_LOCK *v7; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 136) = 0;
  if ( (*(_BYTE *)(a1 + 138) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v3 == 2 && !a3 )
      TcpInvokeCcb(
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 24LL),
        4,
        1,
        *(_QWORD *)(a1 + 80),
        a1 + 112,
        *(_WORD *)(a1 + 132),
        *(_WORD *)(a1 + 134),
        *(_DWORD *)(a1 + 128));
    *(_BYTE *)(a1 + 138) &= ~1u;
    if ( a2 )
      v7 = a2;
    else
      v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
    v8 = (_RTL_DYNAMIC_HASH_TABLE *)v7[1];
    v9 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16);
    if ( v3 == 1 )
    {
      RtlRemoveEntryHashTable(v8 + 2, v9, 0LL);
    }
    else
    {
      RtlRemoveEntryHashTable(v8 + 3, v9, 0LL);
      TcpDropSynRcvdFromPartition((__int64)v7, *(_BYTE *)(a1 + 139) & 1, 0);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return TcpCleanupTimerSynTcb(a1, a2);
}
