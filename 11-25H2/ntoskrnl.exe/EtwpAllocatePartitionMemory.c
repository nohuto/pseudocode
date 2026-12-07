/*
 * XREFs of EtwpAllocatePartitionMemory
 * Callers:
 *     EtwpAllocateTraceBuffer
 * Callees:
 *     EtwpRegisterPartitionPages
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

void *__fastcall EtwpAllocatePartitionMemory(PVOID *a1, SIZE_T a2)
{
  struct _MDL *PartitionNodePagesForMdl; // rax
  struct _MDL *v4; // rbx
  PVOID v5; // rax
  void *v6; // rdi

  PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               0LL,
                               a2,
                               MmCached,
                               0,
                               5u,
                               *a1);
  v4 = PartitionNodePagesForMdl;
  if ( !PartitionNodePagesForMdl )
  {
    return 0LL;
  }
  v5 = MmMapLockedPagesSpecifyCache(PartitionNodePagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
  v6 = v5;
  if ( !v5 )
  {
LABEL_5:
    MiFreePagesFromMdl((ULONG_PTR)v4, 0, 0, 0LL);
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  if ( !EtwpRegisterPartitionPages((__int64)a1, (__int64)v4, (__int64)v5) )
  {
    MmUnmapLockedPages(v6, v4);
    goto LABEL_5;
  }
  return v6;
}
