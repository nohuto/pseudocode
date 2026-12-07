/*
 * XREFs of ?Release@CTrackPopupBar@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuDeskBar@@UEAAKXZ
 */

__int64 __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CBaseBar *)(a1 - 8));
}
