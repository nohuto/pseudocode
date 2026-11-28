/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003D8E4
 * Callers:
 *     ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x18003D810 (-NotifyImageRendered@CModifiedState@@QEAAXXZ.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180511E00 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003EF30 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18050B370 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
        __int64 a1)
{
  unsigned int v2; // r8d
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  __int16 v6; // [rsp+4Ch] [rbp-1Ch]

  v2 = *(_DWORD *)Feature_VwUpdates__descriptor;
  if ( (*(_DWORD *)Feature_VwUpdates__descriptor & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::GetCachedFeatureEnabledState(
                      a1,
                      &v4);
    v2 = v4;
  }
  v5 = 3;
  v6 = 3;
  wil::details::ReportUsageToService(a1 + 8, 27923788LL, (v2 >> 10) & 1, (v2 >> 11) & 1, &v5, 1, 3, 1LL);
  return 1;
}
