/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x18011F970
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18011ED7C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x18001AD30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 */

struct CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::_GetEntryForMonitor(
        HDPA *this,
        HMONITOR a2)
{
  __int64 v2; // rbx
  int i; // edi
  PVOID Ptr; // rax
  HMONITOR v7; // rcx

  v2 = 0LL;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    Ptr = DPA_GetPtr(*this, i);
    v7 = (HMONITOR)*((_QWORD *)Ptr + 341);
    if ( v7 && v7 == a2 )
      return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr;
  }
  return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)v2;
}
