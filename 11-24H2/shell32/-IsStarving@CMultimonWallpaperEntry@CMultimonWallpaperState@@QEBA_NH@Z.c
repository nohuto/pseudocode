/*
 * XREFs of ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x1804F5B5C
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804F35D0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2)
{
  unsigned int v2; // eax
  char v3; // bl
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax;
  v3 = 0;
  if ( !`CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax )
  {
    v7 = 0;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MonitorStarvationMax", &v7) < 0 || (v2 = v7) == 0 )
      v2 = 4;
    `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax = v2;
  }
  if ( *((_DWORD *)this + 684) >= (signed int)(a2 + v2 - 1) && *((_QWORD *)this + 341) )
    return 1;
  return v3;
}
