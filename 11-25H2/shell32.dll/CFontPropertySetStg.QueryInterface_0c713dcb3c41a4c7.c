/*
 * XREFs of ?QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFontPropertySetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFontPropertySetStg::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFontPropertySetStg::QueryInterface((CFontPropertySetStg *)(a1 - 16), a2, a3);
}
