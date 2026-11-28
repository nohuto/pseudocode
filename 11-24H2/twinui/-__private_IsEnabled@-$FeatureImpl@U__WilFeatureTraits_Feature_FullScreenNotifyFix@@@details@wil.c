/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802D30D0
 * Callers:
 *     ?DoesWindowCoverAnyMonitor@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802D1F98 (-DoesWindowCoverAnyMonitor@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@AEBV-$vector@UtagRECT@@V-.c)
 *     ?ShouldTrackFullscreenWindow@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x1802D27A8 (-ShouldTrackFullscreenWindow@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802D2038 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802D2680 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::ReportUsage(a1, v8[0] & 1, 0, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_FullScreenNotifyFix__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
