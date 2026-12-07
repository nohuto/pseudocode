/*
 * XREFs of ?QueryInterface@CCommonParentUndoUnit@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCommonParentUndoUnit@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCommonParentUndoUnit::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonParentUndoUnit::QueryInterface((CCommonParentUndoUnit *)(a1 - 8), a2, a3);
}
