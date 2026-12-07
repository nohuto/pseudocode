/*
 * XREFs of ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ
 * Callers:
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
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
