/*
 * XREFs of PciRcecMessageServiceRoutine @ 0x1400307B0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecInterruptRoutine @ 0x140030680 (PciRcecInterruptRoutine.c)
 */

char __fastcall PciRcecMessageServiceRoutine(__int64 a1, __int64 a2)
{
  return PciRcecInterruptRoutine(a1, a2);
}
