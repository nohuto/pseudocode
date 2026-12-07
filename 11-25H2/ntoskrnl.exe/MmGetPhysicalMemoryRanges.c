/*
 * XREFs of MmGetPhysicalMemoryRanges
 * Callers:
 *     IoFillDumpHeader
 *     IopGetPhysicalMemoryBlock
 * Callees:
 *     MmGetPhysicalMemoryRangesEx2
 */

PPHYSICAL_MEMORY_RANGE MmGetPhysicalMemoryRanges(void)
{
  return MmGetPhysicalMemoryRangesEx2(0LL, 0);
}
