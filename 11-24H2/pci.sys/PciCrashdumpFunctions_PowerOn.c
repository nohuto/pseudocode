/*
 * XREFs of PciCrashdumpFunctions_PowerOn
 * Callers:
 *     <none>
 * Callees:
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy
 *     PciEarlyRestoreResourcesInternal
 */

int __fastcall PciCrashdumpFunctions_PowerOn(__int64 a1)
{
  int result; // eax

  result = PciCrashdumpFunctions_PoFxPowerOnHierarchy(*(_QWORD *)(a1 + 144));
  if ( result >= 0 )
  {
    return PciEarlyRestoreResourcesInternal(4u, 0);
  }
  return result;
}
