/*
 * XREFs of NVMeIceMakeNvmePciAddress
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     <none>
 */

__int64 __fastcall NVMeIceMakeNvmePciAddress(int a1, unsigned __int8 a2)
{
  return (a2 >> 5) | (8 * ((32 * a1) | a2 & 0x1Fu));
}
