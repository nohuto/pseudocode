/*
 * XREFs of ?SetClient@CMenuDeskBar@@WHI@EAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CMenuDeskBar::SetClient(__int64 a1, struct IUnknown *a2)
{
  return CMenuDeskBar::SetClient(a1 - 120, a2);
}
