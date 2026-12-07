/*
 * XREFs of MmFreePagesFromMdl
 * Callers:
 *     EtwpFreePfnArray
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateScatterMemory
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     IoReserveKsrPersistentMemoryEx
 *     MmAllocateNonCachedMemory
 *     MmFreeNonCachedMemory
 *     PopFreeHiberContext
 *     ResFwFreeContext
 *     sub_14051C420
 * Callees:
 *     MiFreePagesFromMdl
 */

void __stdcall MmFreePagesFromMdl(PMDL MemoryDescriptorList)
{
  MiFreePagesFromMdl((ULONG_PTR)MemoryDescriptorList, 0, 0, 0LL);
}
