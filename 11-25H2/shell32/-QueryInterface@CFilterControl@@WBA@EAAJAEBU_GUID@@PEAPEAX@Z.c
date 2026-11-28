/*
 * XREFs of ?QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804429F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterControl::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFilterControl::QueryInterface((CFilterControl *)(a1 - 16), a2, a3);
}
