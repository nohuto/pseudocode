/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAA_NXZ @ 0x180221134
 * Callers:
 *     ?get_IsApplicable@AgentToolsLink2@@UEAAJPEAE@Z @ 0x180221190 (-get_IsApplicable@AgentToolsLink2@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18022092C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180220F9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID60749181>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID60749181>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID60749181>::ReportUsage(a1, v5 & 1, v3);
  Feature_ID60749181__private_lastUsedTickCount = GetTickCount();
  return v2;
}
