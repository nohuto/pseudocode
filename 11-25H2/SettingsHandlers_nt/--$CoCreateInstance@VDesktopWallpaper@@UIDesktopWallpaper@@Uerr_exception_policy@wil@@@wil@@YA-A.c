/*
 * XREFs of ??$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@K@Z @ 0x18016E9E4
 * Callers:
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x1801737B4 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?AreStickersPresentlyEnabled@@YA_NXZ @ 0x180173ABC (-AreStickersPresentlyEnabled@@YA_NXZ.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180179E60 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 * Callees:
 *     ??$CoCreateInstance@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z @ 0x18016E974 (--$CoCreateInstance@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA-AV-$com_ptr_t@UIDesk.c)
 */

LPVOID *__fastcall wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(LPVOID *a1)
{
  wil::CoCreateInstance<IDesktopWallpaper,wil::err_exception_policy>(a1);
  return a1;
}
