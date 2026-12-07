/*
 * XREFs of ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 * Callers:
 *     ?ContinueTouchSwipe@MultitaskingViewGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??$InProcessInput@II@MultitaskingViewTelemetry@@SAX$$QEAI0@Z
 *     ?ActivateGestureAction@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@PEBQEAUHWND__@@@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?DetermineGestureDirection@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureDirection@1@HH@Z
 *     ?DetermineTouchGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryStartGlobalOperation@MultitaskingViewGestureHandler@@AEAA_NW4GestureState@@W4GestureAction@MultitaskingViewGestureHandlerHelpers@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall MultitaskingViewGestureHandler::ProcessTouchGestureInput(__int64 a1, int a2)
{
  unsigned int v4; // eax
  __int64 v5; // r10
  int v6; // edi
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // edx
  int v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+38h] [rbp+10h] BYREF

  v4 = MultitaskingViewGestureHandlerHelpers::DetermineGestureDirection(*(_DWORD *)(a1 + 128), *(_DWORD *)(a1 + 132));
  if ( a2 == 3 )
  {
    v6 = *(_DWORD *)(a1 + 228);
  }
  else
  {
    v6 = MultitaskingViewGestureHandlerHelpers::DetermineTouchGestureAction(v4, *(_BYTE *)v5, *(_DWORD *)(v5 + 4));
  }
  v14 = a2;
  v13 = v6;
  MultitaskingViewTelemetry::InProcessInput<unsigned int,unsigned int>(&v13, &v14);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    v7);
  if ( MultitaskingViewGestureHandler::TryStartGlobalOperation(a1, a2, v6, v8) )
  {
    return 0LL;
  }
  switch ( v6 )
  {
    case 0:
      goto LABEL_19;
    case 1:
      v12 = 2;
      goto LABEL_20;
    case 2:
      goto LABEL_21;
    case 3:
      v12 = 3;
      goto LABEL_20;
    case 4:
LABEL_19:
      v12 = 0;
      goto LABEL_20;
    case 5:
LABEL_16:
      v12 = 1;
LABEL_20:
      MultitaskingViewGestureHandler::AnimationComplete(a1, v12, v9, v10);
      goto LABEL_21;
  }
  if ( v6 != 6 && v6 != 7 )
  {
    if ( v6 != 8 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      goto LABEL_21;
    }
    goto LABEL_16;
  }
LABEL_21:
  if ( !*(_DWORD *)(a1 + 160) )
  {
    if ( *(_QWORD *)(a1 + 96) == *(_QWORD *)(a1 + 104) || v6 != 3 )
    {
      return MultitaskingViewGestureHandler::ActivateGestureAction(a1, v6, 0LL);
    }
    *(_DWORD *)(a1 + 160) = 3;
  }
  v6 = 0;
  return MultitaskingViewGestureHandler::ActivateGestureAction(a1, v6, 0LL);
}
