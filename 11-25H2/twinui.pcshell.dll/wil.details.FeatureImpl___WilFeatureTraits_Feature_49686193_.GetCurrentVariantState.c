/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_24_08_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::GetCurrentVariantState(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  int FeatureVariant; // eax
  unsigned int v5; // ecx
  int v6; // esi
  wil::details *v7; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-20h]
  unsigned __int8 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+30h] BYREF
  int v16; // [rsp+84h] [rbp+34h]
  enum FEATURE_CHANGE_TIME v17; // [rsp+88h] [rbp+38h] BYREF
  int v18; // [rsp+98h] [rbp+48h] BYREF
  __int16 v19; // [rsp+9Ch] [rbp+4Ch]

  v16 = HIDWORD(a1);
  v15 = 0;
  v17 = FEATURE_CHANGE_TIME_READ;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x2F626B1, 3LL, (__int64)&v17, &v15, a3);
  v5 = v15;
  v6 = FeatureVariant & 0x100;
  *(_QWORD *)a2 = 0LL;
  v7 = (wil::details *)((v5 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80u)));
  v8 = FeatureVariant & 0xFFFFFE7F;
  v9 = *(_DWORD *)Feature_Standalone_24_08_NonSec__descriptor;
  *a2 = (unsigned int)v7;
  if ( (v9 & 4) == 0 )
  {
    v9 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_24_08_NonSec>::GetCachedFeatureEnabledState(
            v7,
            &v14);
  }
  LODWORD(v12) = 0;
  v18 = 0;
  v19 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_18095BBD8,
    0x2AF2D22u,
    (v9 >> 10) & 1,
    (v9 >> 11) & 1,
    (__int64)&v18,
    1u,
    v12,
    v13);
  v10 = *a2;
  if ( v8 )
  {
    *a2 = v10 ^ (v10 ^ (v8 << 12)) & 0x3F000;
    a2[1] = v6 != 0 ? v17 : 0;
  }
  else
  {
    *(_QWORD *)a2 = v10 & 0xFFFC0FFF;
  }
  return a2;
}
