/*
 * XREFs of ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CIDLDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMergedFldrDropTarget::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIDLDropTarget::QueryInterface((CIDLDropTarget *)(a1 - 8), a2, a3);
}
