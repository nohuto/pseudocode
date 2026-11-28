/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerCommandBase::QueryInterface((CExplorerCommandBase *)(a1 - 16), a2, a3);
}
