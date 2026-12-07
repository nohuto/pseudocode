/*
 * XREFs of ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CSlideshowWorker::_AdvanceSlideshowToWallpaper(HDPA **this, unsigned __int16 *a2)
{
  int v4; // r9d
  int NextWallpaper; // esi
  _BYTE v6[10]; // [rsp+20h] [rbp-448h] BYREF
  char v7[534]; // [rsp+2Ah] [rbp-43Eh] BYREF
  char v8[528]; // [rsp+240h] [rbp-228h] BYREF

  if ( PathFileExistsW(a2) )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper((CSlideshowWorker *)this, a2, v8, v4);
    if ( NextWallpaper >= 0 )
    {
      memset_0(v6, 0, 0x214uLL);
      StringCchCopyW(v7, 260LL, v8);
      CWallpaperCollection::PushUnusedImage(this[75], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v6);
      if ( !NextWallpaper )
      {
        StringCchCopyW(v7, 260LL, (char *)a2);
        CWallpaperCollection::PushUnusedImage(this[75], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v6);
      }
    }
  }
}
