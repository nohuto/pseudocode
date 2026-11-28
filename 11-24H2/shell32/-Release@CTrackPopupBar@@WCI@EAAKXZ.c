/*
 * XREFs of ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x18055F7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CBaseBar *)(a1 - 40));
}
