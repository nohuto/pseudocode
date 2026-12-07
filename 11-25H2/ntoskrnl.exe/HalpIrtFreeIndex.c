/*
 * XREFs of HalpIrtFreeIndex
 * Callers:
 *     HalpInterruptRemap
 *     HalpInterruptUnmap
 * Callees:
 *     ExAcquireFastMutex
 *     HalpIommuFreeRemappingTableEntry
 *     HalpIrtReleaseDeviceAperture
 *     KeReleaseGuardedMutex
 *     RtlClearBits
 */

void __fastcall HalpIrtFreeIndex(unsigned int a1, ULONG a2, int a3)
{
  unsigned int v6; // ebx
  ULONG v7; // edi

  if ( HalpIrtTotalEntries )
  {
    v6 = a1 / HalpIrtEntriesPerRange;
    v7 = a1 % HalpIrtEntriesPerRange;
    ExAcquireFastMutex(&HalpIrtLock);
    RtlClearBits(&HalpIrtRanges + v6, v7, a2);
    KeReleaseGuardedMutex(&HalpIrtLock);
    if ( a3 == 3 && (HalpIrtAllocationFlags & 2) != 0 )
    {
      HalpIommuFreeRemappingTableEntry(a1, a2);
    }
    if ( (HalpIrtAllocationFlags & 4) != 0 )
    {
      HalpIrtReleaseDeviceAperture(a1 / HalpIrtEntriesPerDeviceAperture, a2);
    }
  }
}
