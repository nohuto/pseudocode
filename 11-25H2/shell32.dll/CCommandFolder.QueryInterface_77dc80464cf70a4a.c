/*
 * XREFs of ?QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCommandFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCommandFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandFolder::QueryInterface((CCommandFolder *)(a1 - 24), a2, a3);
}
