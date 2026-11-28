/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120AD0
 * Callers:
 *     ?QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBB40 (-QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBB50 (-QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBB60 (-QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBB70 (-QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBB80 (-QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBB90 (-QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBBA0 (-QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBBB0 (-QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBBC0 (-QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBBD0 (-QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBBE0 (-QueryInterface@CDesktopBrowser@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::QueryInterface(CDesktopBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18061E080, a2, a3);
}
