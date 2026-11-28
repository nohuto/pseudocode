/*
 * XREFs of ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180512030
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1805115E4 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180511F4C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180101730 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180148318 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 */

void __fastcall CDesktopWallpaper::_UpdateScreenWithAnimation(CDesktopWallpaper *this)
{
  bool v2; // bl

  v2 = 0;
  if ( !UpdateWallpaperTransition(4, 0LL) )
    v2 = UpdateWallpaperTransition(2, 0LL) >= 0;
  CWallpaperRenderer::Invalidate((CDesktopWallpaper *)((char *)this + 48));
  UpdateWallpaperTransition(7, 0LL);
  if ( v2 )
    UpdateWallpaperTransition(3, *((unsigned int *)this + 204));
}
