/*
 * XREFs of ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ
 */

void __fastcall CCrossSlideGestureProvider::_ResetGestureDetection(CCrossSlideGestureProvider *this)
{
  __int64 v2; // rcx

  CCrossSlideGestureProvider::_ReleaseRegion(this);
  StopInteractionContext(*((_QWORD *)this + 5));
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    StopInteractionContext(v2);
  }
  *((_WORD *)this + 178) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_DWORD *)this + 30) = 2;
  *((_BYTE *)this + 288) = 0;
  *(_OWORD *)((char *)this + 360) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 404) = 0;
}
