/*
 * XREFs of ?QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFSDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFSDropTarget::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSDropTarget::QueryInterface((CFSDropTarget *)(a1 - 16), a2, a3);
}
