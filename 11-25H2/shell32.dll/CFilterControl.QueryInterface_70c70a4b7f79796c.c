/*
 * XREFs of ?QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFilterControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFilterControl::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFilterControl::QueryInterface((CFilterControl *)(a1 - 8), a2, a3);
}
