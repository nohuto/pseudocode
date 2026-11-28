/*
 * XREFs of ?QueryInterface@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C7690
 * Callers:
 *     ?QueryInterface@CFolderItems@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805640C0 (-QueryInterface@CFolderItems@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItems@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805640D0 (-QueryInterface@CFolderItems@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItems@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805640E0 (-QueryInterface@CFolderItems@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItems::QueryInterface(CFolderItems *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627710, a2, a3);
}
