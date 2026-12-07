/*
 * XREFs of ?QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CShortcut::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShortcut::QueryInterface((CShortcut *)(a1 - 24), a2, a3);
}
