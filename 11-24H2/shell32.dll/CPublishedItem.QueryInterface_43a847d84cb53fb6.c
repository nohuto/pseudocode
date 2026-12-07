/*
 * XREFs of ?QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CPublishedItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPublishedItem::QueryInterface((CPublishedItem *)(a1 - 32), a2, a3);
}
