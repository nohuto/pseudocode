/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ @ 0x180200F3C
 * Callers:
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801FA11C (-Cleanup@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1802000C8 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801FB25C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FE038 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAAX_NW4ReportingKi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::ReportUsage(a1, v8[0] & 1, 3u, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_SSSRF__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
