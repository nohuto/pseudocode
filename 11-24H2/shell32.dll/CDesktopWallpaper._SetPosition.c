/*
 * XREFs of ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 */

__int64 __fastcall CDesktopWallpaper::_SetPosition(CDesktopWallpaper *a1, int a2)
{
  CSlideshow *v3; // rcx
  unsigned int v5; // ebx
  char v6; // si
  int *v7; // r8
  _BYTE *v8; // rax
  CSlideshow *v9; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0;
  v3 = (CSlideshow *)*((_QWORD *)a1 + 81);
  v5 = 1;
  v6 = v3 && (unsigned int)CSlideshow::IsRunning(v3, 0LL);
  if ( CWallpaperRenderer::SetWallpaperPosition((__int64)a1 + 48, a2, v6, &v11) )
  {
    v8 = (_BYTE *)*((_QWORD *)a1 + 82);
    if ( (*v8 & 1) == 0 && (*v8 & 8) == 0 && (*v8 & 2) == 0 )
    {
      if ( v11 && v6 )
      {
        v9 = (CSlideshow *)*((_QWORD *)a1 + 81);
        *((_BYTE *)v9 + 56) &= 0xCFu;
        CSlideshow::_Refresh(v9, 0LL, v7);
      }
      else
      {
        CDesktopWallpaper::_UpdateScreenWithAnimation(a1);
      }
      return 0;
    }
  }
  return v5;
}
