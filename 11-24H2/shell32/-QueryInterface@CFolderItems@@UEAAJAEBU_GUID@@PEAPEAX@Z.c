/*
 * XREFs of ?QueryInterface@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CD810
 * Callers:
 *     ?QueryInterface@CFolderItems@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180553B00 (-QueryInterface@CFolderItems@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItems@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180553B10 (-QueryInterface@CFolderItems@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItems@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180553B20 (-QueryInterface@CFolderItems@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItems::QueryInterface(CFolderItems *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180610D40, a2, a3);
}
