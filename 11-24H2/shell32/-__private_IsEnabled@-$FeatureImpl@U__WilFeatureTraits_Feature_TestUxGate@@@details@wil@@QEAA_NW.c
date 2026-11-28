/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802FF93C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1802F9110 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wi.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804FCF50 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDes.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1805CBC10 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021B3EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802FC778 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUxGate>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUxGate>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUxGate>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_TestUxGate__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
