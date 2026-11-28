/*
 * XREFs of ??1CSlideshowWorker@@AEAA@XZ @ 0x180587D8C
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180137EDC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180108C50 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180587BD4 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 */

void __fastcall CSlideshowWorker::~CSlideshowWorker(CSlideshowWorker *this)
{
  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( *((_BYTE *)this + 608) )
    UpdateWallpaperTransition(1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 77));
  CSlideshowSettings::~CSlideshowSettings((CSlideshowWorker *)((char *)this + 16));
}
