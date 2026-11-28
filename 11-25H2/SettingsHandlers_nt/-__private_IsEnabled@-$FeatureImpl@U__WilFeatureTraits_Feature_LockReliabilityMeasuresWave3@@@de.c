/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA3E8
 * Callers:
 *     ?EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801B4718 (-EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z.c)
 *     ?EmitWidgetsShownMeasure@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXJ_K@Z @ 0x1801B48A0 (-EmitWidgetsShownMeasure@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXJ_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 *     ?TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NAEBU_GUID@@@Z @ 0x1801FDFC8 (-TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     ?MintPickerLaunchId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FFD34 (-MintPickerLaunchId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAV-$basic_string@GU-$c.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801B5CB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabi_ea_1801B5CB0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C5184 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_LockReliabilityMeasuresWave3__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
