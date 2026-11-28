/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ @ 0x1804774B8
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180470F70 (--$serialize@Vinput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVinput_archive@tso.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18047180C (--$serialize@Voutput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVoutput_archive@t.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x180474918 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180475B90 (DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1 @ 0x180475D90 (DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1.c)
 *     ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ @ 0x180477984 (-evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804743B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804770F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_DTS_Test__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
