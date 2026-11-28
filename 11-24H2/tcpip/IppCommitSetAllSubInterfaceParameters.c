/*
 * XREFs of IppCommitSetAllSubInterfaceParameters @ 0x1401779AC
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x140177510 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppGetNeighborFromPathUnderLock @ 0x140043764 (IppGetNeighborFromPathUnderLock.c)
 *     IppReconnectSubInterface @ 0x140099480 (IppReconnectSubInterface.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1401040D0 (IppUpdateInterfaceMtuUnderLock.c)
 */

void __fastcall IppCommitSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  bool v2; // zf
  unsigned int *v3; // rsi
  __int64 *v5; // r14
  struct _KLOCK_QUEUE_HANDLE *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v12; // rcx
  unsigned int v13; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+68h] [rbp+17h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+80h] [rbp+2Fh] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v3 = *(unsigned int **)(a1 + 32);
  v5 = *(__int64 **)(v1 + 8);
  memset(&v17, 0, sizeof(v17));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    RtlAcquireWriteLock((__int64)(v5 + 47), &v17);
    RtlAcquireWriteLockAtDpcLevel((__int64)(v5 + 37), &LockHandle);
    IppReconnectSubInterface(v1, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v6 = &v17;
LABEL_13:
    KeReleaseInStackQueuedSpinLock(v6);
    goto LABEL_14;
  }
  if ( v3 )
  {
    RtlAcquireWriteLock((__int64)(v5 + 37), &LockHandle);
    v7 = *(_DWORD *)(v1 + 92);
    *(_DWORD *)(v1 + 88) = *v3;
    *(_DWORD *)(v1 + 92) = *v3;
    IppUpdateInterfaceMtuUnderLock((__int64)v5);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 > *v3 )
    {
      v8 = *v5;
      memset(&v18, 0, sizeof(v18));
      memset(&Enumerator, 0, sizeof(Enumerator));
      RtlAcquireScalableWriteLock(v8 + 832, &v18);
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 1176);
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + 1176), &Enumerator);
      while ( 1 )
      {
        v14 = RtlEnumerateEntryHashTable(v9, &Enumerator);
        if ( !v14 )
          break;
        v10 = v14 - 2;
        NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock((__int64)&v14[-2]);
        if ( NeighborFromPathUnderLock )
        {
          v12 = *(_QWORD *)(NeighborFromPathUnderLock + 16);
          if ( v12 == v1 )
          {
            v13 = *(_DWORD *)(v12 + 92);
            if ( LODWORD(v10[4].Signature) > v13 )
            {
              HIDWORD(v10[4].Signature) = 0;
              LODWORD(v10[4].Signature) = v13;
              _InterlockedIncrement((volatile signed __int32 *)&v10[1].Linkage.Flink + 1);
            }
          }
          IppDereferenceNeighbor((volatile signed __int64 *)NeighborFromPathUnderLock);
        }
      }
      RtlEndEnumerationHashTable(v9, &Enumerator);
      v6 = &v18;
      goto LABEL_13;
    }
  }
LABEL_14:
  IppDereferenceSubInterface((PVOID)v1);
  *(_QWORD *)(a1 + 56) = 0LL;
}
