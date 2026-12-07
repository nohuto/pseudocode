/*
 * XREFs of HalpIommuUpdatePageWalkCapability
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     <none>
 */

ULONG_PTR HalpIommuUpdatePageWalkCapability()
{
  ULONG_PTR result; // rax
  int v1; // ecx

  result = HalpIommuList;
  HalpIommuPageTableCacheCoherent = 1;
  while ( (ULONG_PTR *)result != &HalpIommuList )
  {
    v1 = *(_DWORD *)(result + 464);
    if ( (v1 & 0x180) != 0 && (v1 & 0x800) == 0 )
    {
      HalpIommuPageTableCacheCoherent = 0;
      return result;
    }
    result = *(_QWORD *)result;
  }
  return result;
}
