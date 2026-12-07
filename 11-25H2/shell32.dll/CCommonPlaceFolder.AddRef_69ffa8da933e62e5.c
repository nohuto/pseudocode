/*
 * XREFs of ?AddRef@CCommonPlaceFolder@@WEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPublishedItemsFolder@@UEAAKXZ
 */

__int64 __fastcall CCommonPlaceFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 72));
}
