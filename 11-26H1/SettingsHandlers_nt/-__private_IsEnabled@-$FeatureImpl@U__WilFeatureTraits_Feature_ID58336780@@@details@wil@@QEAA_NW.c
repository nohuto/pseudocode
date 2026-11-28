/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID58336780@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802210DC
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180220A60 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperie.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180220D10 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wi.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID58336780@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802207F8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID58336780@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID58336780@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180220F10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID58336780@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID58336780>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID58336780>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID58336780>::ReportUsage(a1, v5 & 1, v3);
  Feature_ID58336780__private_lastUsedTickCount = GetTickCount();
  return v2;
}
