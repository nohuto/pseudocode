/*
 * XREFs of RaidDmaAllocateUncachedExtension
 * Callers:
 *     NvmeControllerAllocateInternalBufferAllocation
 *     NVMeGetUncachedExtensionEx
 *     StorPortGetUncachedExtension
 *     StorpUpdateUncachedExtensionAllocationRegion
 * Callees:
 *     StorAllocateContiguousMemory
 */

__int64 __fastcall RaidDmaAllocateUncachedExtension(
        __int64 a1,
        unsigned int a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS a5,
        int a6,
        NODE_REQUIREMENT a7,
        PHYSICAL_ADDRESS *a8)
{
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !a4.QuadPart )
  {
    a4.QuadPart = 0xFFFFFFFFLL;
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      a4.QuadPart = -1LL;
    }
  }
  return StorAllocateContiguousMemory((__int64 *)a1, a2, a3, a4, a5, a6, a7, a8);
}
