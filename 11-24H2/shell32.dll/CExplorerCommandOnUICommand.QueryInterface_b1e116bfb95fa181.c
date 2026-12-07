/*
 * XREFs of ?QueryInterface@CExplorerCommandOnUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CExplorerCommandOnUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CExplorerCommandOnUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerCommandOnUICommand::QueryInterface((CExplorerCommandOnUICommand *)(a1 - 8), a2, a3);
}
