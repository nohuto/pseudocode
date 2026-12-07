/*
 * XREFs of ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callers:
 *     ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 *     ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callees:
 *     <none>
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        char a2)
{
  char result; // al

  result = 0;
  if ( (a2 || *((_QWORD *)this + 359)) && (!*((_WORD *)this + 20) || *((_BYTE *)this + 572)) )
  {
    return 1;
  }
  return result;
}
