/*
 * XREFs of ?QueryInterface@CCommandFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolder::QueryInterface(CCommandFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18063ED70, a2, a3);
}
