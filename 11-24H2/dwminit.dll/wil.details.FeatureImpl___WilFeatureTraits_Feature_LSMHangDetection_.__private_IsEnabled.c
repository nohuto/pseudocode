/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LSMHangDetection@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LSMHangDetection@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LSMHangDetection>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  wil::details *v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  int v12; // [rsp+60h] [rbp+8h] BYREF
  __int16 v13; // [rsp+64h] [rbp+Ch]
  __int64 v14; // [rsp+68h] [rbp+10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LSMHangDetection>::GetCachedFeatureEnabledState(
    (wil::details *)a1,
    &v10);
  v3 = v10 & 1;
  v4 = *(_DWORD *)Feature_LSMHangDetection__descriptor;
  if ( (*(_DWORD *)Feature_LSMHangDetection__descriptor & 4) == 0 )
  {
    v14 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_LSMHangDetection>::GetCachedFeatureEnabledState(
             v2,
             &v11);
    v4 = v14;
  }
  v5 = 0LL;
  v12 = 0;
  v13 = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x3B69C83u, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v12, v3, 3);
  v6 = __rdtsc();
  do
  {
    if ( v6 <= v5 )
    {
      break;
    }
    v8 = _InterlockedCompareExchange64(&Feature_LSMHangDetection__private_lastUsedTickCount, v6, v5);
    v7 = v5 == v8;
    v5 = v8;
  }
  while ( !v7 );
  return v3;
}
