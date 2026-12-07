/*
 * XREFs of ?QueryInterface@CWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWallpaperWindow::QueryInterface(CWallpaperWindow *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, (LPCQITAB)&`CWallpaperWindow::QueryInterface'::`2'::qit, a2, a3);
}
