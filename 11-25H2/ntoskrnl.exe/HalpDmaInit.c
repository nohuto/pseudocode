/*
 * XREFs of HalpDmaInit
 * Callers:
 *     HalpDmaInitSystem
 * Callees:
 *     Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline
 *     Feature_CvmMasterAdapterBounceFix__private_IsEnabledDeviceUsageNoInline
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateMappingResources
 *     HalpDmaInitializeControllers
 *     HalpDmaInitializeCvmSupport
 *     HalpDmaInitializeMasterAdapter
 */

__int64 HalpDmaInit()
{
  __int64 result; // rax
  unsigned int v1; // r8d
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+20h] [rbp-28h]

  HalpCoreDmaAlignment = KeLargestCacheLine;
  if ( !(unsigned int)Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_14;
  }
  result = HalpDmaInitializeCvmSupport();
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (unsigned int)Feature_CvmMasterAdapterBounceFix__private_IsEnabledDeviceUsageNoInline()
    && HalpDmaCvmConfiguration )
  {
    result = HalpDmaInitializeMasterAdapter((__int64)&MasterAdapter24V2, 0LL, 0, 0LL, v4, 1024, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    qword_140FC3E50 = 0xFFFFFFLL;
    dword_140FC3E5C = 2;
    result = HalpDmaInitializeMasterAdapter((__int64)&MasterAdapter24V3, 0LL, 0, 0LL, v5, 1024, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    qword_140FC4050 = 0xFFFFFFLL;
    dword_140FC405C = 3;
    result = HalpDmaInitializeMasterAdapter((__int64)&MasterAdapterV2, 0LL, 0, 0LL, v6, 0x4000, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v1 = 0;
    v2 = 0LL;
  }
  else
  {
LABEL_14:
    result = HalpDmaInitializeMasterAdapter(
               (__int64)&MasterAdapter24V2,
               qword_140FC3E90,
               dword_140FC3E88,
               0LL,
               v4,
               1024,
               0);
    if ( (int)result < 0 )
    {
      return result;
    }
    qword_140FC3E50 = 0xFFFFFFLL;
    dword_140FC3E5C = 2;
    result = HalpDmaInitializeMasterAdapter(
               (__int64)&MasterAdapter24V3,
               qword_140FC4090,
               dword_140FC4088,
               0LL,
               v8,
               1024,
               0);
    if ( (int)result < 0 )
    {
      return result;
    }
    qword_140FC4050 = 0xFFFFFFLL;
    dword_140FC405C = 3;
    result = HalpDmaInitializeMasterAdapter(
               (__int64)&MasterAdapterV2,
               qword_140FC3F90,
               dword_140FC3F88,
               0LL,
               v9,
               0x4000,
               1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v1 = dword_140FC4188;
    v2 = qword_140FC4190;
  }
  dword_140FC3F5C = 2;
  result = HalpDmaInitializeMasterAdapter((__int64)&MasterAdapterV3, v2, v1, 0LL, v7, 0x4000, 1);
  if ( (int)result >= 0 )
  {
    dword_140FC415C = 3;
    result = HalpDmaAllocateEmergencyResources(v3);
    if ( (int)result >= 0 )
    {
      result = HalpDmaAllocateMappingResources();
      if ( (int)result >= 0 )
      {
        return HalpDmaInitializeControllers();
      }
    }
  }
  return result;
}
