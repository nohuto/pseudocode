/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180272320
 * Callers:
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800F71D8 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1804C754C (-IsDisabledByPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60551673@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804D4F14 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60551673@@@details@wil@.c)
 *     ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ @ 0x1805C020C (-IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802131C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026F79C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_56314744__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
