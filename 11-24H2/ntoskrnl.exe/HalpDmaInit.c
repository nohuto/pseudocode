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
    qword_140FC3DF0 = 0xFFFFFFLL;
    dword_140FC3DFC = 2;
    result = HalpDmaInitializeMasterAdapter((__int64)&MasterAdapter24V3, 0LL, 0, 0LL, v5, 1024, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    qword_140FC3FF0 = 0xFFFFFFLL;
    dword_140FC3FFC = 3;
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
               qword_140FC3E30,
               dword_140FC3E28,
               0LL,
               v4,
               1024,
               0);
    if ( (int)result < 0 )
    {
      return result;
    }
    qword_140FC3DF0 = 0xFFFFFFLL;
    dword_140FC3DFC = 2;
    result = HalpDmaInitializeMasterAdapter(
               (__int64)&MasterAdapter24V3,
               qword_140FC4030,
               dword_140FC4028,
               0LL,
               v8,
               1024,
               0);
    if ( (int)result < 0 )
    {
      return result;
    }
    qword_140FC3FF0 = 0xFFFFFFLL;
    dword_140FC3FFC = 3;
    result = HalpDmaInitializeMasterAdapter(
               (__int64)&MasterAdapterV2,
               qword_140FC3F30,
               dword_140FC3F28,
               0LL,
               v9,
               0x4000,
               1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v1 = dword_140FC4128;
    v2 = qword_140FC4130;
  }
  dword_140FC3EFC = 2;
  result = HalpDmaInitializeMasterAdapter((__int64)&MasterAdapterV3, v2, v1, 0LL, v7, 0x4000, 1);
  if ( (int)result >= 0 )
  {
    dword_140FC40FC = 3;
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
