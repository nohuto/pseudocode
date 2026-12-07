/*
 * XREFs of ?IsDeviceRegisteredWithMDM@Internal@HashRotationV2@AppDefaults@@YAJPEA_N@Z
 * Callers:
 *     AppDefaults::HashRotationV2::GetIsEnterpriseDevice
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall AppDefaults::HashRotationV2::Internal::IsDeviceRegisteredWithMDM(
        AppDefaults::HashRotationV2::Internal *this,
        bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD v6[4]; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v7[512]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v6[0] = 0;
  memset_0(v7, 0, sizeof(v7));
  v3 = IsDeviceRegisteredWithManagement((__int64)v6, 256LL, (__int64)v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_BYTE *)this = v6[0] != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\AppDefaultsEnterpriseDeviceCheck.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
