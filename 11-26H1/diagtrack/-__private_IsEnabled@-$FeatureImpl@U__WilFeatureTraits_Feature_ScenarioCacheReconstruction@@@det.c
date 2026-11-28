/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@details@wil@@QEAA_NXZ @ 0x1802BAA00
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B5580 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ReportStorageCorruption2@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXJ@Z @ 0x1802B9C80 (-ReportStorageCorruption2@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXJ@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802B9DA4 (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802B8310 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruct.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B9D0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScenarioCacheReconstruction>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScenarioCacheReconstruction>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScenarioCacheReconstruction>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_ScenarioCacheReconstruction__private_lastUsedTickCount = GetTickCount();
  return v2;
}
