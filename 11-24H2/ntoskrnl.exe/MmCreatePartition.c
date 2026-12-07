/*
 * XREFs of MmCreatePartition
 * Callers:
 *     DifGetAvailableSystemPages
 *     PspAllocatePartition
 * Callees:
 *     ExAllocateCacheAwareRundownProtection
 *     ExFreePoolWithTag
 *     MiAllocatePartitionId
 *     MiAllocatePool
 *     MiCreatePartitionOffsets
 *     MiCreatePfnBitMaps
 *     MiDeletePartition
 *     MiInitializeMemoryEvents
 *     MiInitializePartition
 *     MiInitializePartitionThreads
 *     MiInitializeWorkingSetManagerParameters
 */

__int64 __fastcall MmCreatePartition(__int64 *a1, char a2)
{
  __int64 result; // rax
  __int64 PartitionOffsets; // rax
  _QWORD *Pool; // rax
  __int64 v7; // rdi
  __int16 PartitionId; // ax
  int v9; // ebx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax

  if ( (a2 & 1) != 0 )
  {
    *a1 = (__int64)&MiSystemPartition;
    result = 0LL;
    qword_140E38E38 = (__int64)a1;
    return result;
  }
  PartitionOffsets = MiCreatePartitionOffsets(0LL, 0LL);
  Pool = MiAllocatePool(0x40uLL, PartitionOffsets + 23872, 1632659789);
  v7 = (__int64)Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  MiCreatePartitionOffsets(Pool, ((unsigned __int64)Pool + 23935) & 0xFFFFFFFFFFFFFFC0uLL);
  *(_QWORD *)(v7 + 184) = a1;
  PartitionId = MiAllocatePartitionId(v7);
  if ( !PartitionId )
  {
    ExFreePoolWithTag((PVOID)v7, 0);
    return 3221225495LL;
  }
  MiInitializePartition((ULONG *)v7, PartitionId);
  if ( MiInitializeMemoryEvents((ULONG *)v7)
    && (unsigned int)MiCreatePfnBitMaps(v7, 0LL)
    && (unsigned int)MiInitializeWorkingSetManagerParameters(v7)
    && (CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rpiM'),
        (*(_QWORD *)(v7 + 2800) = CacheAwareRundownProtection) != 0LL) )
  {
    v9 = MiInitializePartitionThreads(v7);
    if ( v9 >= 0 )
    {
      *a1 = v7;
      if ( (a2 & 2) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x80u);
        *(_OWORD *)(v7 + 17624) = 0LL;
        *(_OWORD *)(v7 + 17640) = 0LL;
        *(_OWORD *)(v7 + 17656) = 0LL;
        *(_QWORD *)(v7 + 17672) = 0LL;
      }
      return (unsigned int)v9;
    }
  }
  else
  {
    v9 = -1073741670;
  }
  MiDeletePartition((unsigned __int16 *)v7);
  return (unsigned int)v9;
}
