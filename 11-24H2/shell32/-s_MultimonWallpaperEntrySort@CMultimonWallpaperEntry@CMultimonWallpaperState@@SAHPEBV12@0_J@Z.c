/*
 * XREFs of ?s_MultimonWallpaperEntrySort@CMultimonWallpaperEntry@CMultimonWallpaperState@@SAHPEBV12@0_J@Z @ 0x1801DC080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort(
        const struct CMultimonWallpaperState::CMultimonWallpaperEntry *a1,
        const struct CMultimonWallpaperState::CMultimonWallpaperEntry *a2)
{
  return *((_DWORD *)a1 + 686) < *((_DWORD *)a2 + 686) ? -1 : 1;
}
