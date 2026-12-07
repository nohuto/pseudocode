/*
 * XREFs of ?QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAutoComplete::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutoComplete::QueryInterface((CAutoComplete *)(a1 - 16), a2, a3);
}
