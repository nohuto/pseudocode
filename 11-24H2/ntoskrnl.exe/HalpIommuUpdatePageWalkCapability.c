/*
 * XREFs of HalpIommuUpdatePageWalkCapability
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 */

ULONG_PTR *HalpIommuUpdatePageWalkCapability()
{
  ULONG_PTR v0; // rbx
  ULONG_PTR *result; // rax
  bool v2; // zf

  v0 = HalpIommuList;
  HalpIommuPageTableCacheCoherent = 1;
  while ( 1 )
  {
    result = &HalpIommuList;
    if ( (ULONG_PTR *)v0 == &HalpIommuList )
    {
      return result;
    }
    result = (ULONG_PTR *)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline();
    if ( (_DWORD)result )
    {
      if ( (*(_DWORD *)(v0 + 472) & 0x180) == 0 )
      {
        goto LABEL_8;
      }
      v2 = (*(_DWORD *)(v0 + 472) & 0x800) == 0;
    }
    else
    {
      v2 = (*(_DWORD *)(v0 + 472) & 0x900) == 256;
    }
    if ( v2 )
    {
      HalpIommuPageTableCacheCoherent = 0;
      return result;
    }
LABEL_8:
    v0 = *(_QWORD *)v0;
  }
}
