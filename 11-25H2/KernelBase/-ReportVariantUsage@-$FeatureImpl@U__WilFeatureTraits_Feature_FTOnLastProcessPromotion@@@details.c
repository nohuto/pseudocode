/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAAX_NW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_K@Z @ 0x18017BAA8
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA?AW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_N@Z @ 0x18017CC14 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detai.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017B13C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@deta.c)
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18017BB50 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::ReportVariantUsage(
        wil::details *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  int v6; // esi
  unsigned int v8; // r8d
  char v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+60h] [rbp+8h] BYREF
  __int16 v12; // [rsp+64h] [rbp+Ch]

  v6 = (unsigned __int8)a2;
  v8 = *(_DWORD *)Feature_FTOnLastProcessPromotion__descriptor;
  if ( (*(_DWORD *)Feature_FTOnLastProcessPromotion__descriptor & 4) == 0 )
  {
    a5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCachedVariantState(
                      a1,
                      (__int64)&a5);
    v8 = a5;
  }
  v11 = 0;
  v10 = a3;
  v12 = 2;
  return wil::details::ReportVariantUsageToService((char *)a1 + 8, a2, (v8 >> 10) & 1, (v8 >> 11) & 1, &v11, v6, v10);
}
