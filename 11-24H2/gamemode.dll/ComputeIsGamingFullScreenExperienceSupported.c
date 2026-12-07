/*
 * XREFs of ComputeIsGamingFullScreenExperienceSupported
 * Callers:
 *     _lambda_8c2babf49fe8e4174648b64b3c5e5ae1_::operator()
 *     IsGamingFullScreenExperienceSupported
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@QEAA_NXZ
 *     ?HasHandheldScreenSize@@YA_NXZ
 *     ?InAllowedRegion@@YA_NXZ
 */

__int64 ComputeIsGamingFullScreenExperienceSupported()
{
  unsigned int v0; // ebx
  bool v1; // di
  bool v2; // di
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+10h] BYREF
  int v5; // [rsp+34h] [rbp+14h]
  __int64 v6; // [rsp+38h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62248898>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_62248898>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl);
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    if ( pulDeviceFamily == 9 )
    {
      return 0;
    }
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceFamily);
    if ( (pulDeviceFamily != 46 || !HasHandheldScreenSize()) && !InAllowedRegion() )
    {
      return 0;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl);
    v6 = 0LL;
    v0 = 1;
    v5 = 2;
    pulDeviceFamily = 1;
    v1 = 0;
    if ( (int)PolicyManager_GetPolicy(
                (__int64)L"Games",
                (__int64)L"DisableGamingFullScreenExperience",
                (__int64)&pulDeviceFamily,
                (__int64)&v6) >= 0
      && *(_DWORD *)(v6 + 8) == 1 )
    {
      v1 = *(_DWORD *)(v6 + 16) != 0;
    }
    if ( v6 )
    {
      PolicyManager_FreeGetPolicyData(v6);
    }
    if ( v1 )
    {
      return 0;
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl);
    v6 = 0LL;
    v0 = 1;
    v5 = 2;
    pulDeviceFamily = 1;
    v2 = 0;
    if ( (int)PolicyManager_GetPolicy(
                (__int64)L"Games",
                (__int64)L"DisableGamingFullScreenExperience",
                (__int64)&pulDeviceFamily,
                (__int64)&v6) >= 0
      && *(_DWORD *)(v6 + 8) == 1 )
    {
      v2 = *(_DWORD *)(v6 + 16) != 0;
    }
    if ( v6 )
    {
      PolicyManager_FreeGetPolicyData(v6);
    }
    if ( v2 )
    {
      return 0;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl);
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    if ( pulDeviceFamily == 9 )
    {
      return 0;
    }
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceFamily);
    if ( (pulDeviceFamily != 46 || !HasHandheldScreenSize()) && !InAllowedRegion() )
    {
      return 0;
    }
  }
  return v0;
}
