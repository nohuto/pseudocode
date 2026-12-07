/*
 * XREFs of HalpGetCmosData
 * Callers:
 *     HalReadBootRegister
 * Callees:
 *     HalpGetSetCmosData
 */

__int64 __fastcall HalpGetCmosData(__int64 a1, unsigned int a2, _BYTE *a3, int a4)
{
  return HalpGetSetCmosData(a1, a2, a3, a4, 0);
}
