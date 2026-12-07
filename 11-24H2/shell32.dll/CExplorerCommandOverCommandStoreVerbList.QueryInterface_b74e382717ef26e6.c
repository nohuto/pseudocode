/*
 * XREFs of ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CExplorerCommandOverCommandStoreVerbList::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CExplorerCommandOverCommandStoreVerbList::QueryInterface(
           (CExplorerCommandOverCommandStoreVerbList *)(a1 - 16),
           a2,
           a3);
}
