/*
 * XREFs of ?QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBandProxy@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CBandProxy::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBandProxy::QueryInterface((CBandProxy *)(a1 - 8), a2, a3);
}
