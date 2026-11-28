/*
 * XREFs of PciRcecMessageServiceRoutine @ 0x140030850
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecInterruptRoutine @ 0x140030720 (PciRcecInterruptRoutine.c)
 */

char __fastcall PciRcecMessageServiceRoutine(__int64 a1, __int64 a2)
{
  return PciRcecInterruptRoutine(a1, a2);
}
