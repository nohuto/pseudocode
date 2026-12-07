/*
 * XREFs of ?QueryInterface@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolderItems@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItems@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItems@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItems::QueryInterface(CFolderItems *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627710, a2, a3);
}
