/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NXZ @ 0x180115528
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x18010D4D8 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010E7F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180112C60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::ReportUsage(a1, v5 & 1, v3);
  Feature_61797375__private_lastUsedTickCount = GetTickCount();
  return v2;
}
