/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 *     ?NotifyImageRendered@CModifiedState@@QEAAXXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
        volatile signed __int32 *a1)
{
  unsigned int v2; // r8d
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  __int16 v7; // [rsp+4Ch] [rbp-1Ch]

  v2 = *(_DWORD *)Feature_VwUpdates__descriptor;
  if ( (*(_DWORD *)Feature_VwUpdates__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v5);
    v2 = v5;
  }
  LODWORD(v4) = 3;
  v6 = 3;
  v7 = 3;
  wil::details::ReportUsageToService(a1 + 2, 0x1AA154Cu, (v2 >> 10) & 1, (v2 >> 11) & 1, (__int64)&v6, 1u, v4, 1LL);
  return 1;
}
