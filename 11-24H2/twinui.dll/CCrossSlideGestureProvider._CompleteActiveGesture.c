/*
 * XREFs of ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z
 * Callees:
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 */

void __fastcall CCrossSlideGestureProvider::_CompleteActiveGesture(
        CCrossSlideGestureProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  unsigned int v6; // edx

  v4 = *((_DWORD *)this + 12);
  if ( !v4 )
  {
    v6 = 3;
LABEL_7:
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, v6, a3, a4);
    goto LABEL_8;
  }
  if ( (v4 & 1) != 0 )
  {
    v6 = 6;
    goto LABEL_7;
  }
  if ( (v4 & 4) != 0 )
  {
    v6 = 9;
    goto LABEL_7;
  }
LABEL_8:
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
