/*
 * XREFs of StorPortGetVirtualAddressVrfy
 * Callers:
 *     <none>
 * Callees:
 *     StorPortGetVirtualAddress
 */

PVOID __fastcall StorPortGetVirtualAddressVrfy(__int64 a1, PHYSICAL_ADDRESS a2)
{
  return StorPortGetVirtualAddress(a1, a2);
}
