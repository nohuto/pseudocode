/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021CC20
 * Callers:
 *     ??0CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18021506C (--0CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180219E90 (-GetValue@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x18021B540 (-SetValue@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180218844 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021B164 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_TouchpadBoostedPans__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
