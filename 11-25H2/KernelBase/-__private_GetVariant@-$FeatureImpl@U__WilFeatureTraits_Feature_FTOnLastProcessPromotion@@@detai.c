/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA?AW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_N@Z @ 0x18017CC14
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017D9C0 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017B13C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@deta.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAAX_NW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_K@Z @ 0x18017BAA8 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_GetVariant(
        wil::details *a1)
{
  __int64 v2; // rdx
  char v3; // bl
  __int64 v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCachedVariantState(
    a1,
    (__int64)&v6);
  LOBYTE(v2) = 1;
  v3 = (v6 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::ReportVariantUsage(
    a1,
    v2,
    v3,
    2LL,
    v5);
  return v3;
}
