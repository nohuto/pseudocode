/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x1802F2348
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180470F70 (--$serialize@Vinput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVinput_archive@tso.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18047180C (--$serialize@Voutput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVoutput_archive@t.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180472E50 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x180474918 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180474D1C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x1804750C0 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ @ 0x180477984 (-evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802A3298 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802A88FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAAX_NW4Rep.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::ReportUsage(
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
    v4 = _InterlockedCompareExchange64(&Feature_DTMFFABF_Test__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
