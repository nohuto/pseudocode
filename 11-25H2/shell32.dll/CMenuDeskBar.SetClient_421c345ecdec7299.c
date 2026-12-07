/*
 * XREFs of ?SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetClient@CMenuDeskBar@@WHI@EAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z
 */

// attributes: thunk
__int64 __fastcall CMenuDeskBar::SetClient(unsigned __int64 this, struct IUnknown *a2)
{
  return CBaseBar::SetClient(this, a2);
}
