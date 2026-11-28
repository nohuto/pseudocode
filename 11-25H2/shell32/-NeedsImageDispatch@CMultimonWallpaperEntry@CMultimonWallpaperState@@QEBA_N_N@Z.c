/*
 * XREFs of ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180503440
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180500EC0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1805015EC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1801A8EA0 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  char v1; // dl
  __int64 v2; // rcx

  if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(this, 0) && !**(_BYTE **)(v2 + 2296) )
    return 1;
  return v1;
}
