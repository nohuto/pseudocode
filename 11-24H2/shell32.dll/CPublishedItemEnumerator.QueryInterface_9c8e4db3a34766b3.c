/*
 * XREFs of ?QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPublishedItemEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CPublishedItemEnumerator::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPublishedItemEnumerator::QueryInterface((CPublishedItemEnumerator *)(a1 - 8), a2, a3);
}
