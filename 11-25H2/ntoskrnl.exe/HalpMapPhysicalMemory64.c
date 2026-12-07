/*
 * XREFs of HalpMapPhysicalMemory64
 * Callers:
 *     HalpAllocateScratchMemory
 *     HalpCheckLowMemoryPostSleep
 *     HalpCheckLowMemoryPreSleep
 * Callees:
 *     HalpMap
 */

unsigned __int64 __fastcall HalpMapPhysicalMemory64(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  return HalpMap(a1, a2, 1u, a3, a4, 0LL);
}
