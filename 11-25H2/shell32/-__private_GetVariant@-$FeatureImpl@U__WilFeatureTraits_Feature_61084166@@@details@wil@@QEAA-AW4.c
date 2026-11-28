/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA?AW4Variant_61084166@@W4VariantReportingKind@3@_N@Z @ 0x18045FCFC
 * Callers:
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator() @ 0x18045BF90 (_lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_--operator().c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18045D134 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@AEAA-AT.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAAX_NW4Variant_61084166@@W4VariantReportingKind@3@_K@Z @ 0x18045F638 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAAX_NW4V.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_GetVariant(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::GetCachedVariantState(a1, (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::ReportVariantUsage(
    (volatile signed __int32 *)a1,
    1u,
    v2,
    2);
  return v2;
}
