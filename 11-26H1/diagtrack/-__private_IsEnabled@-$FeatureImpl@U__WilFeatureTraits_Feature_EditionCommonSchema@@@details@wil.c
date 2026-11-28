/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EditionCommonSchema@@@details@wil@@QEAA_NXZ @ 0x18023A6CC
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023A184 (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EditionCommonSchema@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180238D10 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EditionCommonSchema@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EditionCommonSchema@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180239CC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EditionCommonSchema@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EditionCommonSchema>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EditionCommonSchema>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EditionCommonSchema>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_EditionCommonSchema__private_lastUsedTickCount = GetTickCount();
  return v2;
}
