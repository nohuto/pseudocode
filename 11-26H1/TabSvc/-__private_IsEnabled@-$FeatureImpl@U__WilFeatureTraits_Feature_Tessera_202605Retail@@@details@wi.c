/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_202605Retail@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002B08C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18001F1A0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@detail.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_202605Retail@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18001DFE4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_202605Retail@@@d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_202605Retail@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180023AF8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_202605Retail@@@details@wil@@QEAAX.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_202605Retail>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_202605Retail>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_202605Retail>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_Tessera_202605Retail__private_lastUsedTickCount = GetTickCount();
  return v2;
}
