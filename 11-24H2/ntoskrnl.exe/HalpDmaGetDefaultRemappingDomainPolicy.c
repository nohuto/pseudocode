/*
 * XREFs of HalpDmaGetDefaultRemappingDomainPolicy
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     HalpGetCpuInfo
 *     IommupHvIsStage1DmarCompatible
 */

_BOOL8 __fastcall HalpDmaGetDefaultRemappingDomainPolicy(_DWORD *a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  return (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline()
      && HalpGetCpuInfo(0LL, 0LL, 0LL, &v3)
      && v3 == 2
      && (!HalpHvIommu || IommupHvIsStage1DmarCompatible(a1, 0));
}
