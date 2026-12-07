/*
 * XREFs of HalpReadWheaPhysicalMemory
 * Callers:
 *     <none>
 * Callees:
 *     HalpReadWriteWheaPhysicalMemory
 */

__int64 __fastcall HalpReadWheaPhysicalMemory(__int64 a1, unsigned int a2, char *a3)
{
  return HalpReadWriteWheaPhysicalMemory(1, a1, a2, a3);
}
