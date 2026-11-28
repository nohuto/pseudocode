/*
 * XREFs of ?IsDeviceRegisteredWithMDM@Internal@HashRotationV2@AppDefaults@@YAJPEA_N@Z @ 0x1805F8004
 * Callers:
 *     AppDefaults::HashRotationV2::GetIsEnterpriseDevice @ 0x1805F7E30 (AppDefaults--HashRotationV2--GetIsEnterpriseDevice.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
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
  v3 = IsDeviceRegisteredWithManagement(v6, 256LL, v7);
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
      (void *)0x33,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\AppDefaultsEnterpriseDeviceCheck.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
