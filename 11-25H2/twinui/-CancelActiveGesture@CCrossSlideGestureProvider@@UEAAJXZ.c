/*
 * XREFs of ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x180257F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258544 (-_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::CancelActiveGesture(CCrossSlideGestureProvider *this)
{
  if ( *((_BYTE *)this + 332) )
    CCrossSlideGestureProvider::_CancelActiveGestureAndReleasePointers((CCrossSlideGestureProvider *)((char *)this - 24));
  return 0LL;
}
