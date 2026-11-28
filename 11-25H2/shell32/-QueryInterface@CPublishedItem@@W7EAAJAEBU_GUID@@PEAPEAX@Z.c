/*
 * XREFs of ?QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPublishedItem::QueryInterface((CPublishedItem *)(a1 - 8), a2, a3);
}
