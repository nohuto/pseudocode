/*
 * XREFs of ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??0CModifiedState@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopWallpaper::_EnsureModifiedState(CDesktopWallpaper *this)
{
  __int64 v2; // rax
  bool v3; // zf
  CModifiedState *v4; // rax

  v2 = *((_QWORD *)this + 94);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v4 = (CModifiedState *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      v4 = CModifiedState::CModifiedState(v4);
    }
    *((_QWORD *)this + 94) = v4;
    v3 = v4 == 0LL;
  }
  return !v3;
}
