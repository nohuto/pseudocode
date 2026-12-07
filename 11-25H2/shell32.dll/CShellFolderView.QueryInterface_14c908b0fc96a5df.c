/*
 * XREFs of ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderView::QueryInterface(CShellFolderView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622CE0, a2, a3);
}
