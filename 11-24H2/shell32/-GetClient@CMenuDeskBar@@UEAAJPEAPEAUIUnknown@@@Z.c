/*
 * XREFs of ?GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18055F240
 * Callers:
 *     ?GetClient@CMenuDeskBar@@WHI@EAAJPEAPEAUIUnknown@@@Z @ 0x18055F250 (-GetClient@CMenuDeskBar@@WHI@EAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMenuDeskBar::GetClient(CMenuDeskBar *this, struct IUnknown **a2)
{
  return CBaseBar::GetClient(this, a2);
}
