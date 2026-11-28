/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HIDBS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18004801C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180034FF0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@AEAA.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HIDBS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180034CF0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HIDBS@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HIDBS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180042B6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HIDBS@@@details@wil@@QEAAX_NW4ReportingKi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HIDBS>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HIDBS>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HIDBS>::ReportUsage(a1, v5 & 1, v3);
  Feature_HIDBS__private_lastUsedTickCount = GetTickCount();
  return v2;
}
