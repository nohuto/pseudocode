/*
 * XREFs of HalpAllocateCR3Root
 * Callers:
 *     HalpMmBuildTiledMemoryMap
 * Callees:
 *     MmAllocateContiguousNodeMemory
 */

__int64 HalpAllocateCR3Root()
{
  PVOID ContiguousNodeMemory; // rax

  if ( !HalpCR3Root )
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                             0x1000uLL,
                             0LL,
                             (PHYSICAL_ADDRESS)0xFFFFFFFFLL,
                             0LL,
                             4u,
                             0x80000000);
    if ( !ContiguousNodeMemory )
    {
      return 3221225626LL;
    }
    HalpCR3Root = ContiguousNodeMemory;
  }
  return 0LL;
}
