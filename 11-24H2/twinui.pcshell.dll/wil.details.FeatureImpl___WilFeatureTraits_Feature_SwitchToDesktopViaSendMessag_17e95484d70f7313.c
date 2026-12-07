/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage>::__private_IsEnabled(
        wil::details *a1)
{
  wil::details *v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-28h]
  unsigned __int8 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF
  __int16 v15; // [rsp+64h] [rbp+Ch]
  __int64 v16; // [rsp+68h] [rbp+10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage>::GetCachedFeatureEnabledState(
    a1,
    &v12);
  v3 = v12 & 1;
  v4 = *(_DWORD *)Feature_SwitchToDesktopViaSendMessage__descriptor;
  if ( (*(_DWORD *)Feature_SwitchToDesktopViaSendMessage__descriptor & 4) == 0 )
  {
    v16 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage>::GetCachedFeatureEnabledState(
             v2,
             &v13);
    v4 = v16;
  }
  LODWORD(v10) = 3;
  v5 = 0LL;
  v14 = 0;
  v15 = 1;
  wil::details::ReportUsageToService(
    (unsigned __int64)a1 + 8,
    0x3BFC835u,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v14,
    v3,
    v10,
    v11);
  v6 = __rdtsc();
  do
  {
    if ( v6 <= v5 )
    {
      break;
    }
    v8 = _InterlockedCompareExchange64(&Feature_SwitchToDesktopViaSendMessage__private_lastUsedTickCount, v6, v5);
    v7 = v5 == v8;
    v5 = v8;
  }
  while ( !v7 );
  return v3;
}
