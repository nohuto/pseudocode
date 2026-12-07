/*
 * XREFs of ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z
 * Callers:
 *     ?ProcessTouchpadGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     memset_0
 */

UINT64 __fastcall MultitaskingViewGestureHandler::GetTimestampForPointerInput(
        MultitaskingViewGestureHandler *this,
        UINT32 a2)
{
  LONGLONG v4; // rbx
  const char *v5; // r9
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  LARGE_INTEGER v9; // [rsp+90h] [rbp+8h] BYREF

  v9.QuadPart = 0LL;
  QueryPerformanceCounter(&v9);
  v4 = 1000000 * v9.QuadPart / *((_QWORD *)this + 25);
  memset_0(&pointerInfo, 0, sizeof(pointerInfo));
  if ( GetPointerInfo(a2, &pointerInfo) )
  {
    return pointerInfo.PerformanceCount;
  }
  wil::details::in1diag3::_Log_GetLastError(
    retaddr,
    (void *)0x261,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    v5);
  return v4;
}
