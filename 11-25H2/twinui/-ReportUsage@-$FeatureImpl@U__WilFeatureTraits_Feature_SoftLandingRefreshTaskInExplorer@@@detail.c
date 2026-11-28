/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180209804
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@@@details@wil@@QEAA_NXZ @ 0x18020B6A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18032A5C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTa_ea_18032A5C8.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017940 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180205290 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskIn.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  unsigned __int8 v8; // [rsp+38h] [rbp-20h]
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int16 v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_SoftLandingRefreshTaskInExplorer__descriptor;
  if ( (*(_DWORD *)Feature_SoftLandingRefreshTaskInExplorer__descriptor & 4) == 0 )
  {
    v12 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::GetCachedFeatureEnabledState(
             a1,
             v9);
    v7 = v12;
  }
  v10 = 0;
  v11 = 1;
  wil::details::ReportUsageToService(
    (unsigned __int64)a1 + 8,
    0x3BE763Bu,
    (v7 >> 10) & 1,
    (v7 >> 11) & 1,
    (__int64)&v10,
    v6,
    v5,
    v8);
}
