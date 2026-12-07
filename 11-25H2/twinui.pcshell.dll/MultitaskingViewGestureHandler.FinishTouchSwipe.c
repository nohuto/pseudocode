/*
 * XREFs of ?FinishTouchSwipe@MultitaskingViewGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 */

__int64 __fastcall MultitaskingViewGestureHandler::FinishTouchSwipe(
        MultitaskingViewGestureHandler *this,
        const struct TouchSwipeArgs *a2)
{
  if ( *((_BYTE *)this + 232) )
  {
    return 0LL;
  }
  else
  {
    return MultitaskingViewGestureHandler::FinishTouchSwipeInternal((MultitaskingViewGestureHandler *)((char *)this - 16));
  }
}
