/*
 * XREFs of ?Release@CPublishedItemsFolder@@WHI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommonPlaceFolder@@UEAAKXZ
 */

__int64 __fastcall CPublishedItemsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 120));
}
