/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@QEAA_NXZ @ 0x18002B194
 * Callers:
 *     ?_IsComposableSession@CServiceModule@@MEAA_NK@Z @ 0x180028200 (-_IsComposableSession@CServiceModule@@MEAA_NK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18001E514 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegra.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180023D20 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_UtilitySessionLsmIntegration__private_lastUsedTickCount = GetTickCount();
  return v2;
}
