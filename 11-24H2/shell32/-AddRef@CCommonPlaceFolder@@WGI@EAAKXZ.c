/*
 * XREFs of ?AddRef@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x1803FF6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 104));
}
