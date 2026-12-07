/*
 * XREFs of SepAddLuidToIndexEntry
 * Callers:
 *     SepSetProcessUniqueAttribute
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlClearAllBits
 *     RtlFindClearBitsAndSet
 *     RtlInsertEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepCleanupMarkedForDeletionEntries
 *     SepExpandSingletonArrays
 *     SepInitSingletonEntry
 */

__int64 __fastcall SepAddLuidToIndexEntry(__int64 *a1, unsigned __int64 *a2, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a3)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *Pool2; // rbp
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rsi
  ULONG_PTR v9; // r15
  RTL_BITMAP *v10; // r12
  ULONG ClearBitsAndSet; // esi
  int v12; // edi
  unsigned __int64 Signature; // rax
  volatile signed __int64 *v14; // rsi
  ULONG v16; // r14d
  PVOID v17; // rsi
  _BYTE *v18; // r14
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+70h] [rbp+18h]

  *a3 = 0LL;
  Pool2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'tDeS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (unsigned __int64 *)SeLuidToIndexMapping;
  v7 = KeAbPreAcquire(SeLuidToIndexMapping, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
  }
  v9 = 1LL;
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v10 = (RTL_BITMAP *)(SeLuidToIndexMapping + 16);
  HashTable = *(_RTL_DYNAMIC_HASH_TABLE **)(SeLuidToIndexMapping + 8);
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(SeLuidToIndexMapping + 16), 1u, 0);
  if ( ClearBitsAndSet == -1 )
  {
    SepCleanupMarkedForDeletionEntries();
    ClearBitsAndSet = RtlFindClearBitsAndSet(v10, 1u, 0);
    if ( ClearBitsAndSet == -1 )
    {
      v16 = RtlNumberOfSetBits(v10);
      v17 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)(v16 + 64) >> 3, 'tDeS');
      if ( !v17 )
      {
LABEL_20:
        v12 = -1073741801;
LABEL_21:
        ExFreePoolWithTag(Pool2, 0);
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        goto LABEL_12;
      }
      v12 = SepExpandSingletonArrays();
      if ( v12 < 0 )
      {
        goto LABEL_21;
      }
      ExFreePoolWithTag(v10->Buffer, 0);
      v10->Buffer = (unsigned int *)v17;
      v10->SizeOfBitMap = v16 + 64;
      RtlClearAllBits(v10);
      RtlSetBits(v10, 0, v16);
      ClearBitsAndSet = RtlFindClearBitsAndSet(v10, 1u, 0);
    }
  }
  Pool2[1].Linkage.Flink = (struct _LIST_ENTRY *)1;
  Pool2[1].Signature = ClearBitsAndSet;
  Pool2[1].Linkage.Blink = (struct _LIST_ENTRY *)*a1;
  LOBYTE(Pool2[2].Linkage.Flink) = 0;
  if ( *a1 )
  {
    v9 = *a1;
  }
  if ( !RtlInsertEntryHashTable(HashTable, Pool2, v9, 0LL) )
  {
    v18 = (char *)v10->Buffer + ((unsigned __int64)ClearBitsAndSet >> 3);
    *v18 &= ~(1 << (ClearBitsAndSet & 7));
    v17 = 0LL;
    goto LABEL_20;
  }
  v12 = 0;
  SepInitSingletonEntry(ClearBitsAndSet, *a1);
  Signature = Pool2[1].Signature;
  *a3 = Pool2;
  *a2 = Signature;
LABEL_12:
  v14 = (volatile signed __int64 *)SeLuidToIndexMapping;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SeLuidToIndexMapping, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v14);
  }
  KeAbPostRelease((ULONG_PTR)v14);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
