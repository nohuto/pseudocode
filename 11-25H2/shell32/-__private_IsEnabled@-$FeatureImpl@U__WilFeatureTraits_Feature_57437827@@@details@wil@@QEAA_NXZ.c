/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ @ 0x1802BC2F0
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??0CRunDlg@@QEAA@XZ @ 0x1802B408C (--0CRunDlg@@QEAA@XZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B6030 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021A7A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802B6974 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::ReportUsage((__int64)a1, v7[0] & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_57437827__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
