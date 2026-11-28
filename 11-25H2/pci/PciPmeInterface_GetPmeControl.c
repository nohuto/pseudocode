/*
 * XREFs of PciPmeInterface_GetPmeControl @ 0x14001BEF0
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceSupportsNativeExpressPme @ 0x140005F34 (PciDeviceSupportsNativeExpressPme.c)
 */

bool __fastcall PciPmeInterface_GetPmeControl(__int64 a1)
{
  bool result; // al
  bool *v2; // r8

  result = !PciDeviceSupportsNativeExpressPme(*(_QWORD *)(a1 + 64));
  *v2 = result;
  return result;
}
