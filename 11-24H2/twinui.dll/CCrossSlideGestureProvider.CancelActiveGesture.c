/*
 * XREFs of ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::CancelActiveGesture(
        CCrossSlideGestureProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  if ( *((_BYTE *)this + 332) )
  {
    CCrossSlideGestureProvider::_CancelActiveGestureAndReleasePointers(
      (CCrossSlideGestureProvider *)((char *)this - 24),
      a2,
      a3,
      a4);
  }
  return 0LL;
}
