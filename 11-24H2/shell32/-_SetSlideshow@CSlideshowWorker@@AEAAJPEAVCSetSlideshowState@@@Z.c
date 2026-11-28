/*
 * XREFs of ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180589150
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588790 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588C20 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800D7510 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180108C50 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801A2614 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801BE3D0 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18058A1A0 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_SetSlideshow(CSlideshowWorker *this, CFileSource **a2)
{
  CFileSource *v2; // rax
  int v5; // ebx
  struct CFileSource *v6; // rdi
  CSlideshowSettings *v7; // rbp
  CFileSource *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2;
  v9 = 0LL;
  v5 = -2147418113;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v2);
    v9 = *a2;
    v6 = v9;
    if ( v9 )
    {
      v7 = (CSlideshowWorker *)((char *)this + 16);
      v5 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), 0);
      if ( v5 >= 0 )
      {
        v5 = CSlideshowSettings::SetFileSource(v7, v6);
        if ( v5 >= 0 )
        {
          *((_DWORD *)this + 11) = 4;
          v5 = CSlideshowSettings::Apply(v7, 0);
          if ( v5 >= 0 )
          {
            if ( a2[1] )
              UpdateWallpaperTransition(11, 0LL);
          }
        }
      }
      SafeRelease<CFileSource>(&v9);
    }
  }
  return (unsigned int)v5;
}
