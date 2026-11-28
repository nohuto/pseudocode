/*
 * XREFs of IppInsertNeighbor @ 0x1400423CC
 * Callers:
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1400425D8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppComputeNeighborSetKey @ 0x140043C40 (IppComputeNeighborSetKey.c)
 *     IppPruneNeighborSetUnderLock @ 0x140043C94 (IppPruneNeighborSetUnderLock.c)
 *     IppDereferenceNeighborRaw @ 0x140043FE0 (IppDereferenceNeighborRaw.c)
 *     IppNeighborSetNeedsPruning @ 0x140046D2C (IppNeighborSetNeedsPruning.c)
 */

void __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _DWORD *v5; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  ULONG_PTR v8; // r15
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 **v14; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = (_DWORD *)(v2 + 312);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v7 = (v6 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v6) >> 1)) >> 8;
  v8 = (unsigned int)IppComputeNeighborSetKey(v2, a2);
  IppReferenceNeighborEx(a1, 1LL);
  v9 = *(_QWORD *)(v2 + 344);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
    ;
  v10 = *(_QWORD *)(v2 + 344);
  ++*v5;
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v8, 0LL);
  v12 = (__int64 *)(a1 + 64);
  v13 = *(_QWORD *)(v2 + 344) + 56LL;
  v14 = *(__int64 ***)(*(_QWORD *)(v2 + 344) + 64LL);
  if ( *v14 != (__int64 *)v13 )
    __fastfail(3u);
  *(_QWORD *)(a1 + 72) = v14;
  *v12 = v13;
  *v14 = v12;
  *(_QWORD *)(v13 + 8) = v12;
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v2 + 344) + 16LL), 110, 90, v11, 0x80u);
  if ( (unsigned __int8)IppNeighborSetNeedsPruning(v5) )
    IppPruneNeighborSetUnderLock(v2, (unsigned int)v7, 0LL);
  IppNeighborSetStartOrContinueTimer(v2 + 312, (unsigned int)v7);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *(_BYTE *)(a1 + 81) |= 8u;
  if ( (*(_BYTE *)(a1 + 81) & 1) == 0 && (IppDereferenceNeighborRaw(a1, 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 344LL) + 88LL));
  }
  IppNotifyNeighborChange(a1, 1, 0LL, 0);
}
