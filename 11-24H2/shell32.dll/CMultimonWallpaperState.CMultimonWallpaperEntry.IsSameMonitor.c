/*
 * XREFs of ?IsSameMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NAEBUtagRECT@@@Z
 * Callers:
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::IsSameMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        const struct tagRECT *a2)
{
  __int64 v2; // rcx
  char v4; // bl
  RECT rc1; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 341);
  v4 = 0;
  rc1 = 0LL;
  if ( (unsigned int)GetMonitorRects(v2, (__int64)&rc1, 0LL) )
  {
    return EqualRect(&rc1, a2);
  }
  return v4;
}
