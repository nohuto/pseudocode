/*
 * XREFs of ?Release@CTrackPopupBar@@WII@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuDeskBar@@UEAAKXZ
 */

__int64 __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CBaseBar *)(a1 - 136));
}
