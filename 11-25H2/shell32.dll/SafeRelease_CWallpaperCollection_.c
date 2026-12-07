/*
 * XREFs of ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z
 * Callers:
 *     ??1CSlideshowWorker@@AEAA@XZ
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?Release@CWallpaperCollection@@QEAAKXZ
 */

CWallpaperCollection *__fastcall SafeRelease<CWallpaperCollection>(CWallpaperCollection **a1)
{
  CWallpaperCollection *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CWallpaperCollection *)CWallpaperCollection::Release(result);
  }
  return result;
}
