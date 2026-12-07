/*
 * XREFs of ?QueryInterface@CSparseCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSparseCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CSparseCallback::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSparseCallback::QueryInterface((CSparseCallback *)(a1 - 8), a2, a3);
}
