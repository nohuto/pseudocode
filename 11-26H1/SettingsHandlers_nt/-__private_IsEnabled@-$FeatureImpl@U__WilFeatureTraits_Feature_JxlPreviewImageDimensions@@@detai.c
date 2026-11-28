/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@details@wil@@QEAA_NXZ @ 0x180178B30
 * Callers:
 *     _anonymous_namespace_::GetStreamRatio @ 0x18017650C (_anonymous_namespace_--GetStreamRatio.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180174FB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimension.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801778F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_JxlPreviewImageDimensions>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_JxlPreviewImageDimensions>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_JxlPreviewImageDimensions>::ReportUsage(a1, v5 & 1, v3);
  Feature_JxlPreviewImageDimensions__private_lastUsedTickCount = GetTickCount();
  return v2;
}
