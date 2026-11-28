/*
 * XREFs of IppDeleteNeighbor @ 0x1400420F8
 * Callers:
 *     IppPruneNeighborSetUnderLock @ 0x140043C94 (IppPruneNeighborSetUnderLock.c)
 *     IppResetNeighborUnderLock @ 0x140099920 (IppResetNeighborUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x14010FFC0 (IppDeleteNeighborsUnderNSLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140125108 (IppDereferenceAndPruneNeighbor.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x14003DBD8 (IppInspectNeighborDiscoveryComplete.c)
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 *     IppReferenceNeighborRaw @ 0x140043FB0 (IppReferenceNeighborRaw.c)
 */

void __fastcall IppDeleteNeighbor(char *P, char a2)
{
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v6; // rsi
  char **v7; // rdx
  PVOID *v8; // rcx
  __int64 v9; // r9
  char v10; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)P + 1);
  v3 = (P[81] & 0x10) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    IppInspectNeighborDiscoveryComplete((__int64)P, 0);
    P[81] &= ~0x10u;
  }
  if ( !a2 )
  {
    v6 = *(_QWORD *)(v2 + 344);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
  }
  --*(_DWORD *)(v2 + 312);
  v7 = (char **)*((_QWORD *)P + 8);
  if ( v7[1] != P + 64 || (v8 = (PVOID *)*((_QWORD *)P + 9), *v8 != P + 64) )
    __fastfail(3u);
  *v8 = v7;
  v7[1] = (char *)v8;
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v2 + 344) + 16LL),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(P + 40),
    0LL);
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v2 + 344) + 16LL), 110, 90, v9, 0x80u);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  IppNotifyNeighborChange(P, 2LL, 0LL, 1LL);
  v10 = P[81];
  if ( (v10 & 1) == 0 && (v10 & 8) != 0 && (IppReferenceNeighborRaw(P, 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 344LL) + 88LL));
  }
  P[81] &= ~8u;
  IppDereferenceNeighbor((volatile signed __int64 *)P);
}
