/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D6310
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ @ 0x18002894C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18047A47C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInte_ea_18047A47C.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003EF30 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801C3040 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteract.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::ReportUsage(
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
  v6 = *(_DWORD *)Feature_DesktopSpotlightInteractionExperiment__descriptor;
  if ( (*(_DWORD *)Feature_DesktopSpotlightInteractionExperiment__descriptor & 4) == 0 )
  {
    v8 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v8);
    v6 = v8;
  }
  v9 = 0;
  LODWORD(v7) = v4;
  v10 = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x2EDD130u, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)&v9, v5, v7, 1LL);
}
