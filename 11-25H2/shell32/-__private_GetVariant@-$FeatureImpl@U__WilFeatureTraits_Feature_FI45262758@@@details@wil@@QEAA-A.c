/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA?AW4Variant_FI45262758@@W4VariantReportingKind@3@_N@Z @ 0x1802F9054
 * Callers:
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DE274 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802E3D94 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA-.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAAX_NW4Variant_FI45262758@@W4VariantReportingKind@3@_K@Z @ 0x1802EE9C4 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAAX_NW.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCachedVariantState(a1, (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::ReportVariantUsage(
    (volatile signed __int32 *)a1,
    1u,
    v2,
    2);
  return v2;
}
