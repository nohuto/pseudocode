/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdminPCATelemetry@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140097858
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1400954D8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@w.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdminPCATelemetry@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14009539C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdminPCATelemetry@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdminPCATelemetry@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140096E18 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdminPCATelemetry@@@details@wil@@QE.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdminPCATelemetry>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdminPCATelemetry>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdminPCATelemetry>::ReportUsage(
    (__int64)a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_ShadowAdminPCATelemetry__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
