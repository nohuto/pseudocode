/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2@@@details@wil@@QEAA_NXZ @ 0x18022102C
 * Callers:
 *     ?get_IsApplicable@AgentToolsLink2@@UEAAJPEAE@Z @ 0x180221190 (-get_IsApplicable@AgentToolsLink2@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180220590 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperien.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180220DF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentUserConsentExperience_Wave2>::ReportUsage(a1, v5 & 1, v3);
  Feature_AgentUserConsentExperience_Wave2__private_lastUsedTickCount = GetTickCount();
  return v2;
}
