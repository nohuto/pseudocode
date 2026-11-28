/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@QEAA_NXZ @ 0x180178BE0
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180175218 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDec.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180177A18 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::ReportUsage(a1, v5 & 1, v3);
  Feature_PreviewHighQualityWICDecode__private_lastUsedTickCount = GetTickCount();
  return v2;
}
