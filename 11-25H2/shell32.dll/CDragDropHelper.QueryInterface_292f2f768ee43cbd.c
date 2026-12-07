/*
 * XREFs of ?QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDragDropHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDragDropHelper::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDragDropHelper::QueryInterface((CDragDropHelper *)(a1 - 8), a2, a3);
}
