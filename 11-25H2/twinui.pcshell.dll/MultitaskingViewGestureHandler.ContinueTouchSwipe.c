/*
 * XREFs of ?ContinueTouchSwipe@MultitaskingViewGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SwipeGestureState@IH_N@MultitaskingViewTelemetry@@SAX$$QEAI$$QEAH$$QEA_N@Z
 *     ?DetermineGestureDirection@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureDirection@1@HH@Z
 *     ?DetermineTouchGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MultitaskingViewGestureHandler::ContinueTouchSwipe(
        MultitaskingViewGestureHandler *this,
        const struct TouchSwipeArgs *a2)
{
  int v4; // eax
  int MultitaskingViewState; // esi
  __int64 v6; // rdx
  unsigned int v8; // eax
  int v9; // esi
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  bool v13; // cl
  float v14; // edx
  bool v15; // zf
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  char v17; // [rsp+58h] [rbp+38h] BYREF
  int v18; // [rsp+5Ch] [rbp+3Ch]
  float v19; // [rsp+60h] [rbp+40h] BYREF
  int v20; // [rsp+68h] [rbp+48h] BYREF

  if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFC) != 0 || *(_DWORD *)a2 == 3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      313LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), 2LL);
    v4 = (int)*((float *)a2 + 2);
    v18 = 0;
    v17 = 0;
    *((_DWORD *)this + 28) += v4;
    *((_DWORD *)this + 29) += (int)*((float *)a2 + 3);
    MultitaskingViewState = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                              (MultitaskingViewGestureHandler *)((char *)this - 16),
                              (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v17);
    if ( MultitaskingViewState < 0 )
    {
      v6 = 322LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)MultitaskingViewState);
      return (unsigned int)MultitaskingViewState;
    }
    v8 = MultitaskingViewGestureHandlerHelpers::DetermineGestureDirection(
           *((_DWORD *)this + 28),
           *((_DWORD *)this + 29));
    v9 = MultitaskingViewGestureHandlerHelpers::DetermineTouchGestureAction(v8, v17, v18);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
      1u,
      3u,
      v10);
    if ( v9 != 3 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
        1u,
        3u,
        v11);
      if ( v9 != 8 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
          1u,
          3u,
          v12);
        if ( !*((_BYTE *)this + 232) )
        {
          v13 = *((_BYTE *)a2 + 24) && v9 == 1 && *((_DWORD *)a2 + 1) == 3;
          *((_BYTE *)this + 208) = v13;
          *((_DWORD *)this + 53) = v13 ? v9 : 0;
          v14 = *(float *)a2;
          if ( *(_DWORD *)a2 != 1 && !v13 )
          {
            MultitaskingViewState = MultitaskingViewGestureHandler::ProcessTouchGestureInput(
                                      (__int64)this - 16,
                                      2,
                                      (__int64)&v17);
            if ( MultitaskingViewState < 0 )
            {
              v6 = 348LL;
              goto LABEL_5;
            }
            v14 = *(float *)a2;
          }
          v15 = *((_QWORD *)this + 10) == *((_QWORD *)this + 11);
          v19 = v14;
          v17 = !v15;
          v20 = 2;
          MultitaskingViewTelemetry::SwipeGestureState<unsigned int,int,bool>(&v20, (int *)&v19, &v17);
        }
      }
    }
    return 0LL;
  }
}
