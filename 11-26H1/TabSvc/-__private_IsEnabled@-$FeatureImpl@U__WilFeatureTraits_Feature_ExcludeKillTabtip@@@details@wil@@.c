/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@details@wil@@QEAA_NXZ @ 0x18002ADCC
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18001D2EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@deta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180023578 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@details@wil@@QEAAX_NW.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExcludeKillTabtip>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExcludeKillTabtip>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExcludeKillTabtip>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_ExcludeKillTabtip__private_lastUsedTickCount = GetTickCount();
  return v2;
}
