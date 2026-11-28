/*
 * XREFs of ?Release@CTrackPopupBar@@WII@EAAKXZ @ 0x18056FD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CBaseBar *)(a1 - 136));
}
