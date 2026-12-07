/*
 * XREFs of ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 */

__int64 __fastcall CCrossSlideGestureProvider::OnInput(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_DWORD *)a3 + 3) <= 1u && *((_DWORD *)a3 + 4) == 3 )
  {
    CCrossSlideGestureProvider::_HandlePointerInput(this, a3);
  }
  return 0LL;
}
