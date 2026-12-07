/*
 * XREFs of TcpReplaceSynTcb
 * Callers:
 *     TcpCreateAndAcceptTcb
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInitializeTimerTcb
 *     TcpShutdownSynTcb
 */

void __fastcall TcpReplaceSynTcb(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r14
  bool v3; // zf
  unsigned __int64 v4; // rbp
  PKSPIN_LOCK v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  PKSPIN_LOCK *v9; // rbx
  __int64 v10; // r8
  PKSPIN_LOCK *v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 64);
  v3 = (*(_BYTE *)(a1 + 138) & 1) == 0;
  v4 = *(_QWORD *)(a2 + 88);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle)[2];
    if ( *(_BYTE *)(a1 + 136) == 1 )
    {
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 10);
    }
    else
    {
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 15);
    }
    RtlRemoveEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v2, &LockHandle);
  *(_QWORD *)(a2 + 664) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 672) = *(_DWORD *)(a1 + 64);
  *(_WORD *)(a2 + 804) = *(_WORD *)(a2 + 804) & 0xFEFF | (((*(_BYTE *)(a1 + 138) & 4) != 0) << 8);
  *(_BYTE *)(a1 + 138) &= ~4u;
  TcpShutdownSynTcb(a1, (__int64 *)v9, 1);
  TcpInitializeTimerTcb((__int64)v9, a2, v10, HIDWORD(KeGetPcr()[1].LockArray));
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 48), v2, 0LL);
  *((_DWORD *)v9 + 36) = 2048;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 72), v4, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
