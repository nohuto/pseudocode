/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAA_NXZ @ 0x1802BC1CC
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_RunDialogLaunchTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1802B3874 (--$serialize@Vinput_archive@tson@@@_tip_RunDialogLaunchTipTest@@QEAAXAEAVinput_archive@tson@@@Z.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_RunDialogLaunchTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802B39F8 (--$serialize@Voutput_archive@tson@@@_tip_RunDialogLaunchTipTest@@QEAAXAEAVoutput_archive@tson@@@.c)
 *     ?evaluate@_tip_RunDialogLaunchTipTest@@QEAAXXZ @ 0x1802BCAE4 (-evaluate@_tip_RunDialogLaunchTipTest@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802B6764 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B9CB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57156807>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57156807>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57156807>::ReportUsage((volatile signed __int32 *)a1, v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_57156807__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
