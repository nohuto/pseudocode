/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E7D54
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NXZ @ 0x1804F9960 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180506F08 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperIn_ea_180506F08.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801D49E0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInCont.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  __int16 v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_TranscodeWallpaperInContainer__descriptor;
  if ( (*(_DWORD *)Feature_TranscodeWallpaperInContainer__descriptor & 4) == 0 )
  {
    v8 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v8);
    v6 = v8;
  }
  v9 = 0;
  LODWORD(v7) = v4;
  v10 = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x1E2E934u, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)&v9, v5, v7, 1LL);
}
