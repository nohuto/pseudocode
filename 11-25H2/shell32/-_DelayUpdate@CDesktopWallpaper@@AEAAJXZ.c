/*
 * XREFs of ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180510690
 * Callers:
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x18050E350 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18050E3C0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18050E440 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18050E520 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z @ 0x18050E8FC (-SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050F220 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::_DelayUpdate(HWND *this)
{
  if ( (*(_DWORD *)this[94] & 0x8000) == 0 )
  {
    KillTimer(this[1], 3uLL);
    SetTimer(this[1], 3uLL, 0xFAu, 0LL);
  }
  return 0LL;
}
