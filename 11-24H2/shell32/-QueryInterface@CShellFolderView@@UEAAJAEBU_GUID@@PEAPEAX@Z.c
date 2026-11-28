/*
 * XREFs of ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180189380
 * Callers:
 *     ?QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054D240 (-QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054D250 (-QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054D260 (-QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054D270 (-QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054D280 (-QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054D290 (-QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderView::QueryInterface(CShellFolderView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18060C340, a2, a3);
}
