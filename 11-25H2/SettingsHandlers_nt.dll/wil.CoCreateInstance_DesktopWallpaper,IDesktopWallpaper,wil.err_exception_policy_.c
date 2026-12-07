/*
 * XREFs of ??$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@K@Z
 * Callers:
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?AreStickersPresentlyEnabled@@YA_NXZ
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 * Callees:
 *     ??$CoCreateInstance@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 */

LPVOID *__fastcall wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(LPVOID *a1)
{
  wil::CoCreateInstance<IDesktopWallpaper,wil::err_exception_policy>(a1);
  return a1;
}
