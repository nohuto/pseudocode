/*
 * XREFs of HalpAllocPhysicalMemory
 * Callers:
 *     HalpAllocateScratchMemory
 * Callees:
 *     HalpAllocPhysicalMemoryEx
 */

unsigned __int64 __fastcall HalpAllocPhysicalMemory(__int64 a1, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  return HalpAllocPhysicalMemoryEx(a1, a2, a3, a4, 0LL);
}
