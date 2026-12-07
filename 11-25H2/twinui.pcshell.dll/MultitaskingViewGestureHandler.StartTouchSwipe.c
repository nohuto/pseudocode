/*
 * XREFs of ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SwipeGestureState@IH_N@MultitaskingViewTelemetry@@SAX$$QEAI$$QEAH$$QEA_N@Z
 *     ??$TouchSwipeStarted@AEAW4GestureAction@MultitaskingViewGestureHandlerHelpers@@AEBI@MultitaskingViewTelemetry@@SAXAEAW4GestureAction@MultitaskingViewGestureHandlerHelpers@@AEBI@Z
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?DetermineGestureDirection@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureDirection@1@HH@Z
 *     ?DetermineTouchGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MultitaskingViewGestureHandler::StartTouchSwipe(
        MultitaskingViewGestureHandler *this,
        UINT32 a2,
        const struct TouchSwipeArgs *a3,
        __int64 a4)
{
  const char *v8; // r9
  int updated; // esi
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // eax
  char v13; // r12
  char v14; // r13
  int v15; // esi
  __int64 v16; // r9
  __int64 v17; // r9
  bool v18; // al
  bool v19; // si
  __int64 v20; // r9
  float v21; // edx
  bool v22; // zf
  float v23; // [rsp+20h] [rbp-10h] BYREF
  int v24; // [rsp+28h] [rbp-8h] BYREF
  int v25; // [rsp+2Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v27; // [rsp+78h] [rbp+48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((_BYTE *)this + 232) )
  {
    return 0LL;
  }
  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFC) == 0 && *(_DWORD *)a3 != 3 )
  {
    *((_DWORD *)this + 48) = a2;
    if ( !GetPointerType(a2, (POINTER_INPUT_TYPE *)this + 54) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xBF,
               (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v8);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), 1LL);
    *((_QWORD *)this + 20) = MultitaskingViewGestureHandler::GetTimestampForPointerInput(
                               (MultitaskingViewGestureHandler *)((char *)this - 16),
                               a2);
    updated = MultitaskingViewGestureHandler::UpdateDeviceDimensions(
                (MultitaskingViewGestureHandler *)((char *)this - 16),
                a2);
    if ( updated >= 0 )
    {
      v11 = (int)*((float *)a3 + 2);
      LOBYTE(v24) = 0;
      v25 = 0;
      LODWORD(v27) = v11;
      HIDWORD(v27) = (int)*((float *)a3 + 3);
      *((_QWORD *)this + 14) = v27;
      updated = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                  (MultitaskingViewGestureHandler *)((char *)this - 16),
                  (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v24);
      if ( updated >= 0 )
      {
        v12 = MultitaskingViewGestureHandlerHelpers::DetermineGestureDirection(
                *((_DWORD *)this + 28),
                *((_DWORD *)this + 29));
        v13 = v24;
        v14 = v25;
        LODWORD(v27) = MultitaskingViewGestureHandlerHelpers::DetermineTouchGestureAction(v12, v24, v25);
        v15 = v27;
        MultitaskingViewTelemetry::TouchSwipeStarted<enum MultitaskingViewGestureHandlerHelpers::GestureAction &,unsigned int const &>(
          (int *)&v27,
          (int *)a3 + 1);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
          1u,
          3u,
          v16);
        v18 = *((_BYTE *)a3 + 24) && v15 == 1 && *((_DWORD *)a3 + 1) == 3;
        *((_BYTE *)this + 208) = v18;
        *((_DWORD *)this + 53) = v18 ? v15 : 0;
        v19 = *((_QWORD *)this + 10) == *((_QWORD *)this + 11) && !v13 && (v14 & 1) == 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
          1u,
          3u,
          v17);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
          1u,
          3u,
          v20);
        if ( !v19
          || (updated = MultitaskingViewGestureHandler::CreateAndOpenAppThumbnailWindows((MultitaskingViewGestureHandlerHelpers ****)this - 2),
              updated >= 0) )
        {
          v21 = *(float *)a3;
          if ( *(_DWORD *)a3 != 1 )
          {
            updated = MultitaskingViewGestureHandler::ProcessTouchGestureInput((__int64)this - 16, 1, (__int64)&v24);
            if ( updated < 0 )
            {
              v10 = 245LL;
              goto LABEL_9;
            }
            v21 = *(float *)a3;
          }
          v22 = *((_QWORD *)this + 10) == *((_QWORD *)this + 11);
          v23 = v21;
          LOBYTE(v27) = !v22;
          v24 = 1;
          MultitaskingViewTelemetry::SwipeGestureState<unsigned int,int,bool>(&v24, (int *)&v23, &v27);
          return 0LL;
        }
        v10 = 240LL;
      }
      else
      {
        v10 = 199LL;
      }
    }
    else
    {
      v10 = 195LL;
    }
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    183LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
