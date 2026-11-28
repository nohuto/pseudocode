/*
 * XREFs of ?s_MultimonWallpaperEntrySort@CMultimonWallpaperEntry@CMultimonWallpaperState@@SAHPEBV12@0_J@Z @ 0x1801D6680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort(
        const struct CMultimonWallpaperState::CMultimonWallpaperEntry *a1,
        const struct CMultimonWallpaperState::CMultimonWallpaperEntry *a2)
{
  return *((_DWORD *)a1 + 722) < *((_DWORD *)a2 + 722) ? -1 : 1;
}
