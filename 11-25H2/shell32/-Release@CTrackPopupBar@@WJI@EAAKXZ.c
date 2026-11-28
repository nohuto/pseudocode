/*
 * XREFs of ?Release@CTrackPopupBar@@WJI@EAAKXZ @ 0x18056FDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CBaseBar *)(a1 - 152));
}
