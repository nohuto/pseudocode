/*
 * XREFs of ?Release@CTrackPopupBar@@W7EAAKXZ @ 0x18056FD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CBaseBar *)(a1 - 8));
}
