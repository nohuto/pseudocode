/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime
 * Callers:
 *     PciDevice_QueryStop
 *     PciGenericRequirementsAllowed
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 2252) - 3) > 1 || PciDsmIgnoreBootConfigStrictMode == 0;
}
