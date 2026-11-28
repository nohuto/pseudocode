/*
 * XREFs of ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180599250
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598BB0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180599040 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180100E98 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1801DCDBC (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CSlideshowWorker::_AdvanceSlideshowToWallpaper(HDPA **this, char *a2)
{
  int v4; // r9d
  int NextWallpaper; // esi
  _BYTE v6[10]; // [rsp+20h] [rbp-448h] BYREF
  char v7[534]; // [rsp+2Ah] [rbp-43Eh] BYREF
  char v8[528]; // [rsp+240h] [rbp-228h] BYREF

  if ( PathFileExistsW((LPCWSTR)a2) )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper((CSlideshowWorker *)this, (unsigned __int64)a2, v8, v4);
    if ( NextWallpaper >= 0 )
    {
      memset_0(v6, 0, 0x214uLL);
      StringCchCopyW(v7, 260LL, v8);
      CWallpaperCollection::PushUnusedImage(this[75], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v6);
      if ( !NextWallpaper )
      {
        StringCchCopyW(v7, 260LL, a2);
        CWallpaperCollection::PushUnusedImage(this[75], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v6);
      }
    }
  }
}
