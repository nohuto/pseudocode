/*
 * XREFs of ?QueryInterface@CDesktopWallpaper@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDesktopWallpaper::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDesktopWallpaper::QueryInterface((CDesktopWallpaper *)(a1 - 8), a2, a3);
}
