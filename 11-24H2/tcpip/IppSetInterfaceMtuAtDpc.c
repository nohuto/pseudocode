/*
 * XREFs of IppSetInterfaceMtuAtDpc @ 0x140043610
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppGetNeighborFromPathUnderLock @ 0x140043764 (IppGetNeighborFromPathUnderLock.c)
 */

void __fastcall IppSetInterfaceMtuAtDpc(KSPIN_LOCK *a1, unsigned int a2)
{
  KSPIN_LOCK v2; // r14
  __int64 *v3; // rdi
  unsigned int v6; // ebp
  __int64 *i; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  __int64 NeighborFromPathUnderLock; // rax
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = (__int64 *)(a1 + 37);
  v6 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  for ( i = (__int64 *)a1[44]; i != (__int64 *)(a1 + 44); i = (__int64 *)*i )
  {
    v12 = *(_DWORD *)(*(i - 4) + 8);
    if ( a2 <= v12 )
    {
      v12 = a2;
    }
    else
    {
      v13 = *(_DWORD *)(*(i - 4) + 8);
      if ( v6 <= v12 )
        v13 = v6;
      v6 = v13;
    }
    *((_DWORD *)i + 5) = v12;
  }
  *((_DWORD *)a1 + 93) = a2;
  *((_DWORD *)a1 + 92) = v6;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1176), &Enumerator);
  while ( 1 )
  {
    v8 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1176), &Enumerator);
    if ( !v8 )
      break;
    v9 = v8 - 2;
    NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v8[-2]);
    if ( NeighborFromPathUnderLock )
    {
      if ( *(KSPIN_LOCK **)(NeighborFromPathUnderLock + 8) == a1 )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(NeighborFromPathUnderLock + 16) + 92LL);
        if ( v11 < LODWORD(v9[4].Signature) )
        {
          HIDWORD(v9[4].Signature) = 0;
          LODWORD(v9[4].Signature) = v11;
          _InterlockedIncrement((volatile signed __int32 *)&v9[1].Linkage.Flink + 1);
        }
      }
      IppDereferenceNeighbor((volatile signed __int64 *)NeighborFromPathUnderLock);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1176), &Enumerator);
}
