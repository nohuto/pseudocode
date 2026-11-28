/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ @ 0x180178B88
 * Callers:
 *     _lambda_293c2385fd278731afa2f49593fd6e2c_::operator() @ 0x180174168 (_lambda_293c2385fd278731afa2f49593fd6e2c_--operator().c)
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x180176D70 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180178350 (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801750E4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTransco.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180177988 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::ReportUsage(a1, v5 & 1, v3);
  Feature_PreviewFallbackToTranscodedFile__private_lastUsedTickCount = GetTickCount();
  return v2;
}
