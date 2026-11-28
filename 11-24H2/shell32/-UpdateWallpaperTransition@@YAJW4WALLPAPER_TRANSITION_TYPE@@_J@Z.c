/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180108C50
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180108750 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180108A50 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180108CDC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180108FEC (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804D0100 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1805026E8 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180502918 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x180587D8C (--1CSlideshowWorker@@AEAA@XZ.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588C20 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180589150 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 */

signed int __fastcall UpdateWallpaperTransition(int a1, LPARAM a2)
{
  WPARAM v3; // rbx
  HWND ShellWindow; // rax
  int v6; // ecx

  v3 = a1;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return -2147467259;
  if ( (unsigned int)v3 <= 0xB )
  {
    v6 = 3956;
    if ( _bittest(&v6, v3) )
      return SendMessageW(ShellWindow, 0x52Cu, v3, a2);
  }
  if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
    return 0;
  return ResultFromKnownLastError();
}
