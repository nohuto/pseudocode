/*
 * XREFs of ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

void __fastcall CCrossSlideGestureProvider::s_InteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( *((_BYTE *)this + 358) && (float)(*((float *)a2 + 4) - (float)*((int *)this + 59)) < 0.0 )
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_CancelActiveGesture(this, v5, v6, v7);
  }
  else if ( !*((_BYTE *)this + 124) && *(_DWORD *)a2 == 6 )
  {
    CCrossSlideGestureProvider::_ProcessCrossSlide(this, a2, a3, a4);
  }
}
