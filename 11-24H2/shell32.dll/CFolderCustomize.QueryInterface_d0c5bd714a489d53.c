/*
 * XREFs of ?QueryInterface@CFolderCustomize@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolderCustomize@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderCustomize::QueryInterface(CFolderCustomize *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18063C650, a2, a3);
}
