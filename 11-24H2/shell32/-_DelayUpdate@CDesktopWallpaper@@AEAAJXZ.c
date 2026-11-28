/*
 * XREFs of ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180501044
 * Callers:
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x1804FF270 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804FF2E0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804FF360 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804FF410 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FFC90 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::_DelayUpdate(HWND *this)
{
  if ( (*(_DWORD *)this[82] & 0x8000) == 0 )
  {
    KillTimer(this[1], 3uLL);
    SetTimer(this[1], 3uLL, 0xFAu, 0LL);
  }
  return 0LL;
}
