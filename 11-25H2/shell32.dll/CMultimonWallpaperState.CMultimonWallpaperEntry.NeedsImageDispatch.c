/*
 * XREFs of ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  char v1; // dl
  __int64 v2; // rcx

  if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(this, 0) && !**(_BYTE **)(v2 + 2296) )
  {
    return 1;
  }
  return v1;
}
