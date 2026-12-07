/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z
 *     ?FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@DirectUI@@@Z
 *     ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_58305402__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
