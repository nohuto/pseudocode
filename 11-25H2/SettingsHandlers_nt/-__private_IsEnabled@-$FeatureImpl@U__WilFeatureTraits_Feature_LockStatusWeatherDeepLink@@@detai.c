/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180191144
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18018ED7C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdapti.c)
 *     ?GetTitleForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAPEAUHSTRING__@@@Z @ 0x18018F05C (-GetTitleForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAPEAUHSTRING__.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18018E880 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180190370 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_LockStatusWeatherDeepLink__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
