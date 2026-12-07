/*
 * XREFs of HalpIommuCheckDpptException
 * Callers:
 *     HalpIommuCreateDevice
 *     HalpIommuUnblockDevice
 * Callees:
 *     <none>
 */

bool __fastcall HalpIommuCheckDpptException(_DWORD *a1)
{
  return *a1 == 5 || HalpIommuSecurityPolicy != 1;
}
