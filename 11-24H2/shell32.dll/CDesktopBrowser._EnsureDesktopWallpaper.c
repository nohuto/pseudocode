/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 */

char __fastcall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  char v1; // bl
  CDesktopWallpaper *v3; // rcx
  __int64 v4; // rax

  v1 = 0;
  if ( *((_BYTE *)this + 777) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper((HWND *)this) )
    {
      v3 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
      if ( !*((_BYTE *)v3 + 701) )
      {
        CDesktopWallpaper::Initialize(v3);
        CDesktopBrowser::_RepaintBlurredWallpaper(this);
      }
    }
  }
  v4 = *((_QWORD *)this + 54);
  if ( v4 && *(_BYTE *)(v4 + 701) )
  {
    return 1;
  }
  return v1;
}
