/*
 * XREFs of ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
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
            {
              UpdateWallpaperTransition(11, 0LL);
            }
          }
        }
      }
      SafeRelease<CFileSource>(&v9);
    }
  }
  return (unsigned int)v5;
}
