/*
 * XREFs of ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ
 *     ?IsSameMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NAEBUtagRECT@@@Z
 *     DPA_GetPtr
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetImageForMonitor(HDPA *this, const struct tagRECT *a2)
{
  __int64 v2; // rbx
  int i; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rsi

  v2 = 0LL;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*this, i);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::IsSameMonitor(Ptr, a2) )
    {
      return Ptr;
    }
  }
  return (struct CTranscodedImage *)v2;
}
