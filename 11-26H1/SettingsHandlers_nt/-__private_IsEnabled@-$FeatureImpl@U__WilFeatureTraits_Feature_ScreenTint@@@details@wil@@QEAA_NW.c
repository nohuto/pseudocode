/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180061564
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18005D2A0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18008C6D4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@deta.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18005CD60 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005E500 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::ReportUsage(a1, v4 & 1, 0);
  Feature_ScreenTint__private_lastUsedTickCount = GetTickCount();
  return v2;
}
