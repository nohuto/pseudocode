/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019BA80
 * Callers:
 *     ?QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F380 (-QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F390 (-QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F3A0 (-QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F3B0 (-QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F3C0 (-QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F3D0 (-QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F3E0 (-QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F3F0 (-QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F400 (-QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F410 (-QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026F420 (-QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefFolderMenu::QueryInterface(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
}
