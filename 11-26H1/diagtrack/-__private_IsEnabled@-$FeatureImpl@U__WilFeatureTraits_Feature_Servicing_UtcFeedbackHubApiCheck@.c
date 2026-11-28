/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcFeedbackHubApiCheck@@@details@wil@@QEAA_NXZ @ 0x1802962B8
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x180285088 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcFeedbackHubApiCheck@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18028CF20 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcFeedbackHub.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcFeedbackHubApiCheck@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180291A1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcFeedbackHubApiCheck@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcFeedbackHubApiCheck>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcFeedbackHubApiCheck>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcFeedbackHubApiCheck>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_Servicing_UtcFeedbackHubApiCheck__private_lastUsedTickCount = GetTickCount();
  return v2;
}
