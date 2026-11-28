/*
 * XREFs of ?QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006B1E0
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x18006B200 (-CanDo@@YAHH@Z.c)
 *     ?QueryInterface@CUndoManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030A060 (-QueryInterface@CUndoManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUndoManager::QueryInterface(CUndoManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CUndoManager::QueryInterface'::`2'::qit, a2, a3);
}
