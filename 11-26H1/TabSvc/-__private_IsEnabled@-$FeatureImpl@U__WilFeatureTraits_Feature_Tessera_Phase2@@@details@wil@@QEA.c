/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002B0E4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18001E8F4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@de.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18001E130 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180023B84 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@QEAAX_NW4Re.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_Phase2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_Phase2>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_Phase2>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_Tessera_Phase2__private_lastUsedTickCount = GetTickCount();
  return v2;
}
