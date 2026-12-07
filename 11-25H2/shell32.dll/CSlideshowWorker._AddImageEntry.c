/*
 * XREFs of ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 * Callees:
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

char __fastcall CSlideshowWorker::_AddImageEntry(
        CSlideshowWorker *this,
        char *a2,
        struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *a3)
{
  char v4; // bl
  struct tagSIZE v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v7 = 0LL;
  if ( CSlideshowWorker::_GetImageDimensions(this, (const unsigned __int16 *)a2, &v7) )
  {
    *(struct tagSIZE *)a3 = v7;
    return (int)StringCchCopyW((char *)a3 + 10, 260LL, a2) >= 0;
  }
  return v4;
}
