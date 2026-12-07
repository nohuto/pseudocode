/*
 * XREFs of MiStoreDeletePartition
 * Callers:
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     MiQueueSyncModifiedWriterApc
 *     MiReleaseSpinLockExclusive
 *     MiStoreDrainWriteSupports
 *     MiStoreReleaseReservedPageCharges
 *     MmStoreFlushOutstandingEvictions
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiStoreDeletePartition(__int64 a1)
{
  __int64 result; // rax
  KIRQL v3; // bl
  void *v4; // rcx
  __int64 Object; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v7; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v8[4]; // [rsp+58h] [rbp-29h] BYREF
  int v9[24]; // [rsp+78h] [rbp-9h] BYREF

  memset_0(v9, 0, 0x58uLL);
  result = *(unsigned int *)(a1 + 1204);
  if ( (_DWORD)result != -1 )
  {
    Object = 393216LL;
    v6[1] = v6;
    v7 = 393216LL;
    v6[0] = v6;
    v8[2] = a1;
    v8[1] = v8;
    v8[0] = v8;
    MiQueueSyncModifiedWriterApc(a1, (__int64)v9, (__int64)MiStoreRundownWritesApc, (__int64)&Object, &v7);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    MmStoreFlushOutstandingEvictions(*(_QWORD **)(a1 + 184));
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1704));
    KeSetEvent((PRKEVENT)(a1 + 1352), 0, 0);
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1704), v3);
    KeWaitForSingleObject(*(PVOID *)(a1 + 1320), WrKernel, 0, 0, 0LL);
    ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 1320), 'fPmM');
    v4 = *(void **)(a1 + 1416);
    *(_QWORD *)(a1 + 1320) = 0LL;
    ExFreePoolWithTag(v4, 0);
    *(_QWORD *)(a1 + 1416) = 0LL;
    MiStoreDrainWriteSupports((_SLIST_HEADER *)a1);
    return MiStoreReleaseReservedPageCharges(a1);
  }
  return result;
}
