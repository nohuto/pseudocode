/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@QEAAX_NW4Variant_CompressedMemoryResidentWithVariants@@W4VariantReportingKind@3@_K@Z
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@QEAA?AW4Variant_CompressedMemoryResidentWithVariants@@W4VariantReportingKind@3@_N@Z
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::ReportVariantUsage(
        volatile signed __int32 *a1,
        __int64 a2,
        unsigned __int8 a3,
        int a4,
        unsigned __int64 a5)
{
  unsigned int v7; // esi
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF
  __int16 v15; // [rsp+74h] [rbp+Ch]

  v7 = (unsigned __int8)a2;
  a5 = *(_QWORD *)Feature_CompressedMemoryResidentWithVariants__descriptor;
  v9 = a5;
  if ( (a5 & 4) != 0 )
  {
    v10 = a5;
  }
  else
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::GetCachedVariantState(
                       (wil::details *)a1,
                       (__int64)&v13);
    a5 = v10;
    v9 = v10;
  }
  if ( a3 )
  {
    v11 = HIDWORD(v10);
  }
  else
  {
    LODWORD(v11) = 0;
  }
  v14 = 0;
  v15 = 1;
  return wil::details::ReportVariantUsageToService(
           a1 + 2,
           a2,
           (v9 >> 10) & 1,
           (v9 >> 11) & 1,
           (__int64)&v14,
           v7,
           a3,
           v11,
           a4);
}
