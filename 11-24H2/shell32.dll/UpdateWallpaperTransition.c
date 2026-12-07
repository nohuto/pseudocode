/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 * Callers:
 *     ??1CSlideshowWorker@@AEAA@XZ
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall UpdateWallpaperTransition(int a1, LPARAM a2)
{
  WPARAM v3; // rbx
  HWND ShellWindow; // rax
  int v6; // ecx

  v3 = a1;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
  {
    return -2147467259;
  }
  if ( (unsigned int)v3 <= 0xB )
  {
    v6 = 3956;
    if ( _bittest(&v6, v3) )
    {
      return SendMessageW(ShellWindow, 0x52Cu, v3, a2);
    }
  }
  if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
  {
    return 0;
  }
  return ResultFromKnownLastError();
}
