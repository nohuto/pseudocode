/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@details@wil@@QEAA_NXZ @ 0x180034790
 * Callers:
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x18003474C (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 *     ?IsTabTipPrelaunchEnabled@@YA_NXZ @ 0x180035564 (-IsTabTipPrelaunchEnabled@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18003408C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipIn.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003424C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@de.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_PreventLaunchingTabTipInMultiSession__private_lastUsedTickCount = GetTickCount();
  return v2;
}
