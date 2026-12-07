/*
 * XREFs of MmAllocatePartitionNodePagesForMdlEx
 * Callers:
 *     EtwpAllocatePartitionMemory
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     MiMeasureDemandCoalesceTimeBounds
 *     MmAllocateNodePagesForMdlEx
 *     MmAllocateSecureKernelPages
 * Callees:
 *     MiAllocatePagesForMdl
 *     MiPartitionObjectToPartition
 *     MiTranslateCacheType
 *     PsDereferencePartition
 */

PMDL MmAllocatePartitionNodePagesForMdlEx(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes,
        MEMORY_CACHING_TYPE CacheType,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        ULONG Flags,
        PVOID PartitionObject)
{
  ULONG v12; // ebp
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  int v15; // r13d
  ULONG *v16; // rax
  ULONG *v17; // r14
  unsigned int *PagesForMdl; // rbx
  _BYTE v20[16]; // [rsp+50h] [rbp-38h] BYREF

  v20[0] = 0;
  if ( IdealNode >= (unsigned __int16)KeNumberNodes )
  {
    return 0LL;
  }
  v12 = Flags;
  v15 = MiTranslateCacheType(CacheType);
  if ( (Flags & 0xFFFFF800) != 0 )
  {
    return 0LL;
  }
  if ( (Flags & 0x60) == 0x20 )
  {
    v12 = Flags | 0x10;
    if ( SkipBytes.QuadPart )
    {
      if ( ((v13 - 1) & SkipBytes.QuadPart) == 0 && SkipBytes.QuadPart >= 4096 && !(v14 % SkipBytes.LowPart) )
      {
        goto LABEL_8;
      }
      return 0LL;
    }
    v12 = Flags | 0x14;
  }
LABEL_8:
  if ( (v12 & 0x100) != 0 && ((v12 & 4) != 0 || KeGetCurrentIrql()) )
  {
    return 0LL;
  }
  v16 = MiPartitionObjectToPartition((ULONG **)PartitionObject, 0, v20);
  v17 = v16;
  if ( !v16 )
  {
    return 0LL;
  }
  PagesForMdl = MiAllocatePagesForMdl(
                  (__int64)v16,
                  LowAddress.QuadPart,
                  HighAddress.QuadPart,
                  SkipBytes.QuadPart,
                  TotalBytes,
                  v15,
                  IdealNode,
                  v12,
                  KeGetCurrentThread()->ApcState.Process,
                  0LL);
  if ( v20[0] )
  {
    PsDereferencePartition(*((_QWORD *)v17 + 23));
  }
  return (PMDL)PagesForMdl;
}
