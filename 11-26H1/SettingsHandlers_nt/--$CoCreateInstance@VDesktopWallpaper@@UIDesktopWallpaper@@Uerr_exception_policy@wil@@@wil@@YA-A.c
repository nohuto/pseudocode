/*
 * XREFs of ??$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@K@Z @ 0x180116920
 * Callers:
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x18011BE20 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?AreStickersPresentlyEnabled@@YA_NXZ @ 0x18011C15C (-AreStickersPresentlyEnabled@@YA_NXZ.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180122940 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 * Callees:
 *     ??$CoCreateInstance@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z @ 0x1801168A8 (--$CoCreateInstance@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA-AV-$com_ptr_t@UIDesk.c)
 */

LPVOID *__fastcall wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(LPVOID *a1)
{
  wil::CoCreateInstance<IDesktopWallpaper,wil::err_exception_policy>(a1);
  return a1;
}
