/*
 * XREFs of MmAllocateNodePagesForMdlEx
 * Callers:
 *     DifMmAllocateNodePagesForMdlExWrapper
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HvlpDepositPages
 *     KiComputeNumaCosts
 *     MmAllocatePagesForMdlEx
 * Callees:
 *     MmAllocatePartitionNodePagesForMdlEx
 */

PMDL MmAllocateNodePagesForMdlEx(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes,
        MEMORY_CACHING_TYPE CacheType,
        ULONG IdealNode,
        ULONG Flags)
{
  return MmAllocatePartitionNodePagesForMdlEx(
           LowAddress,
           HighAddress,
           SkipBytes,
           TotalBytes,
           CacheType,
           IdealNode,
           Flags,
           0LL);
}
