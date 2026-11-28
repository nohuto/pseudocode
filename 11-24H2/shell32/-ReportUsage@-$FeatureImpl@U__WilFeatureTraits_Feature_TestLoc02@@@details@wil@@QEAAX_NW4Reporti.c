/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802FC6D8
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180460F4C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayF.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804FD048 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelpe.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802F8D98 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc02>::ReportUsage(
        volatile signed __int32 *a1)
{
  unsigned int v2; // r8d
  __int64 v3; // [rsp+30h] [rbp-38h]
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  __int16 v6; // [rsp+4Ch] [rbp-1Ch]

  v2 = *(_DWORD *)Feature_TestLoc02__descriptor;
  if ( (*(_DWORD *)Feature_TestLoc02__descriptor & 4) == 0 )
  {
    v4 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc02>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v4);
    v2 = v4;
  }
  v6 = 3;
  v5 = 0;
  LODWORD(v3) = 0;
  wil::details::ReportUsageToService(a1 + 2, 0x3841A24u, (v2 >> 10) & 1, (v2 >> 11) & 1, (__int64)&v5, 1u, v3, 1LL);
}
