/*
 * XREFs of ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CECA0
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804FDB20 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x1804FF270 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804FF2E0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804FF360 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804FF410 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FFC90 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801A259C (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CDesktopWallpaper::_EnsureModifiedState(CDesktopWallpaper *this)
{
  __int64 v2; // rbx
  bool v3; // zf
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  v2 = *((_QWORD *)this + 82);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[5] = 0LL;
      *((_BYTE *)v4 + 56) = 0;
      CModifiedState::Reset((CModifiedState *)v4);
    }
    else
    {
      v5 = 0LL;
    }
    *((_QWORD *)this + 82) = v5;
    v3 = v5 == 0LL;
  }
  return !v3;
}
