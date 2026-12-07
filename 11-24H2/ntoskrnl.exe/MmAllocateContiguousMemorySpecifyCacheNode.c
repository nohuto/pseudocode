/*
 * XREFs of MmAllocateContiguousMemorySpecifyCacheNode
 * Callers:
 *     DifMmAllocateContiguousMemorySpecifyCacheNodeWrapper
 *     DifMmAllocateContiguousMemorySpecifyCacheWrapper
 *     ExtEnvAllocatePhysicalMemory
 *     MmAllocateContiguousMemorySpecifyCache
 * Callees:
 *     MmAllocateContiguousNodeMemory
 */

PVOID __stdcall MmAllocateContiguousMemorySpecifyCacheNode(
        SIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS LowestAcceptableAddress,
        PHYSICAL_ADDRESS HighestAcceptableAddress,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        MEMORY_CACHING_TYPE CacheType,
        NODE_REQUIREMENT PreferredNode)
{
  ULONG Protect; // r10d

  if ( CacheType == MmCached )
  {
    Protect = 64;
  }
  else
  {
    Protect = 516;
    if ( CacheType == MmWriteCombined )
    {
      Protect = 1028;
    }
  }
  return MmAllocateContiguousNodeMemory(
           NumberOfBytes,
           LowestAcceptableAddress,
           HighestAcceptableAddress,
           BoundaryAddressMultiple,
           Protect,
           PreferredNode);
}
