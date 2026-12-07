/*
 * XREFs of IommuDeviceQueryDomainTypes
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDeviceGetDomainTypes
 */

__int64 __fastcall IommuDeviceQueryDomainTypes(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = HalpIommuDeviceGetDomainTypes(a1);
  *a2 = result;
  return result;
}
