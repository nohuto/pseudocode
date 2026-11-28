/*
 * XREFs of ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180108FEC
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180108A50 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587ED0 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588790 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805888F0 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588D30 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180108C50 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

signed int __fastcall CSlideshow::s_GetCurrentWallpaper(char *a1)
{
  signed int result; // eax
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  result = UpdateWallpaperTransition(5, (LPARAM)v3);
  if ( result >= 0 )
  {
    v3[259] = 0;
    return StringCchCopyW(a1, 260LL, (char *)v3);
  }
  return result;
}
