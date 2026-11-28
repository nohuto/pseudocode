/*
 * XREFs of ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1805115E4
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18013EB64 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1805043E4 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180512030 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetPosition(CDesktopWallpaper *a1, int a2)
{
  CSlideshow *v3; // rcx
  unsigned int v5; // ebx
  char v6; // si
  bool v7; // dl
  int *v8; // r8
  _BYTE *v9; // rax
  CSlideshow *v10; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  v3 = (CSlideshow *)*((_QWORD *)a1 + 93);
  v5 = 1;
  v6 = v3 && (unsigned int)CSlideshow::IsRunning(v3, 0LL);
  if ( CWallpaperRenderer::SetWallpaperPosition((__int64)a1 + 48, a2, v6, &v12) )
  {
    v9 = (_BYTE *)*((_QWORD *)a1 + 94);
    if ( (*v9 & 1) == 0 && (*v9 & 8) == 0 && (*v9 & 2) == 0 )
    {
      if ( v12 && v6 )
      {
        v10 = (CSlideshow *)*((_QWORD *)a1 + 93);
        *((_BYTE *)v10 + 56) &= 0xCFu;
        CSlideshow::_Refresh(v10, 0LL, v8);
      }
      else
      {
        CDesktopWallpaper::_UpdateScreenWithAnimation(a1, v7);
      }
      return 0;
    }
  }
  return v5;
}
