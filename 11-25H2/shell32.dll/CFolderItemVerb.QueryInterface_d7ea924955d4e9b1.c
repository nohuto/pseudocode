/*
 * XREFs of ?QueryInterface@CFolderItemVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerb::QueryInterface(CFolderItemVerb *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18065AFD0, a2, a3);
}
