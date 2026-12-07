/*
 * XREFs of ?OnKeyUp@AppResizeView@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelResize@AppResizeView@@AEAAXXZ
 */

__int64 __fastcall AppResizeView::OnKeyUp(AppResizeView *this, volatile int *a2)
{
  if ( !*((_BYTE *)this + 64) && !*((_BYTE *)this + 460) )
  {
    AppResizeView::CancelResize((AppResizeView *)((char *)this - 32), a2);
  }
  return 0LL;
}
