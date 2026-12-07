/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_55855747@@@details@wil@@QEAAX_NW4Variant_55855747@@W4VariantReportingKind@3@_K@Z
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_55855747@@@details@wil@@QEAA?AW4Variant_55855747@@W4VariantReportingKind@3@_N@Z
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_55855747@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_55855747>::ReportVariantUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5)
{
  unsigned int v7; // esi
  unsigned int v9; // r8d
  __int64 v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+60h] [rbp+8h] BYREF
  __int16 v13; // [rsp+64h] [rbp+Ch]

  v7 = a2;
  v9 = *(_DWORD *)Feature_55855747__descriptor;
  if ( (*(_DWORD *)Feature_55855747__descriptor & 4) == 0 )
  {
    a5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55855747>::GetCachedVariantState(
                      a1,
                      (__int64)&a5);
    v9 = a5;
  }
  v12 = 0;
  v13 = 1;
  return wil::details::ReportVariantUsageToService(
           (__int64)a1 + 8,
           0x3544A83u,
           (v9 >> 10) & 1,
           (v9 >> 11) & 1,
           (__int64)&v12,
           v7,
           a3,
           v11,
           a4);
}
