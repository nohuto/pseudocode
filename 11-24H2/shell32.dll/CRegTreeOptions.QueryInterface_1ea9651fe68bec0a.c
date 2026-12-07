/*
 * XREFs of ?QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CRegTreeOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CRegTreeOptions::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRegTreeOptions::QueryInterface((CRegTreeOptions *)(a1 - 8), a2, a3);
}
