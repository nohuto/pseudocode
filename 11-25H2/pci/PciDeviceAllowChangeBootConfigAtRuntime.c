/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime @ 0x14001D78C
 * Callers:
 *     PciDevice_QueryStop @ 0x140057250 (PciDevice_QueryStop.c)
 *     PciGenericRequirementsAllowed @ 0x14007FEEC (PciGenericRequirementsAllowed.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 2252) - 3) > 1 || PciDsmIgnoreBootConfigStrictMode == 0;
}
