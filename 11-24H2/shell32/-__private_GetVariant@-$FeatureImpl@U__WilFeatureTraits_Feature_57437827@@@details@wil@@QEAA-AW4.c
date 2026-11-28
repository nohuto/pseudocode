/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA?AW4Variant_57437827@@W4VariantReportingKind@3@_N@Z @ 0x1802BA83C
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801AF7E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802B5664 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA-AT.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4Variant_57437827@@W4VariantReportingKind@3@_K@Z @ 0x1802B87B0 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4V.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_GetVariant(wil::details *a1)
{
  char v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::GetCachedVariantState(a1, (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::ReportVariantUsage(a1, 1u, v2);
  return v2;
}
