/*
 * XREFs of ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180475D80
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180018A7C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 72), a2, a3);
}
