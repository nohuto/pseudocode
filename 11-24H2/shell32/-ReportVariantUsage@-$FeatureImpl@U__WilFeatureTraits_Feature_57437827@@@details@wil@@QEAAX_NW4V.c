/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4Variant_57437827@@W4VariantReportingKind@3@_K@Z @ 0x1802B87B0
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA?AW4Variant_57437827@@W4VariantReportingKind@3@_N@Z @ 0x1802BA83C (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA-AW4.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802B5664 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA-AT.c)
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x1802B8878 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::ReportVariantUsage(
        wil::details *a1,
        unsigned __int8 a2,
        char a3)
{
  int v4; // esi
  unsigned int v6; // r8d
  char v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  int v10; // [rsp+58h] [rbp-20h] BYREF
  __int16 v11; // [rsp+5Ch] [rbp-1Ch]

  v4 = a2;
  v6 = *(_DWORD *)Feature_57437827__descriptor;
  if ( (*(_DWORD *)Feature_57437827__descriptor & 4) == 0 )
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::GetCachedVariantState(
                      a1,
                      (__int64)&v9);
    v6 = v9;
  }
  v10 = 0;
  v8 = a3;
  v11 = 1;
  return wil::details::ReportVariantUsageToService(
           (char *)a1 + 8,
           57437827LL,
           (v6 >> 10) & 1,
           (v6 >> 11) & 1,
           &v10,
           v4,
           v8);
}
