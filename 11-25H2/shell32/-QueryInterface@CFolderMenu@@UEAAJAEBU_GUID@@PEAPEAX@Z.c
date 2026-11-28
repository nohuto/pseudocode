/*
 * XREFs of ?QueryInterface@CFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454060
 * Callers:
 *     ?QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454080 (-QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454090 (-QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804540A0 (-QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804540B0 (-QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804540C0 (-QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderMenu::QueryInterface(CFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180657EF0, a2, a3);
}
