/*
 * XREFs of ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180469D40
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800A3F0C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 72), a2, a3);
}
