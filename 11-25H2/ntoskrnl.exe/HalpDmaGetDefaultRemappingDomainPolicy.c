/*
 * XREFs of HalpDmaGetDefaultRemappingDomainPolicy
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     HalpGetCpuInfo
 *     IommupHvIsStage1DmarCompatible
 */

__int64 __fastcall HalpDmaGetDefaultRemappingDomainPolicy(_DWORD *a1)
{
  unsigned int v2; // ebx
  unsigned __int8 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0;
  if ( !HalpGetCpuInfo(0LL, 0LL, 0LL, &v4) || v4 != 2 )
  {
    return 0LL;
  }
  if ( !HalpHvIommu )
  {
    return 1LL;
  }
  LOBYTE(v2) = IommupHvIsStage1DmarCompatible(a1, 0);
  return v2;
}
