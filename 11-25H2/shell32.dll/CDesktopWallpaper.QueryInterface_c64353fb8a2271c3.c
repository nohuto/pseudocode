/*
 * XREFs of ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopWallpaper@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopWallpaper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::QueryInterface(CDesktopWallpaper *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, (LPCQITAB)&off_18065A020, a2, a3);
}
