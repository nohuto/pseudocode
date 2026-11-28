/*
 * XREFs of ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1804F5C40
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804F35D0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804F3CFC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1801AF1A0 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  char v1; // dl
  __int64 v2; // rcx

  if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(this, 0) && !**(_BYTE **)(v2 + 2152) )
    return 1;
  return v1;
}
