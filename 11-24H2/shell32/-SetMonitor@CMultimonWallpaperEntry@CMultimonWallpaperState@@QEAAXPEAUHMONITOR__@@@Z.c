/*
 * XREFs of ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1801AA320
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011F9DC (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x18021E450 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x1804FA060 (-s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        HMONITOR a2)
{
  int v2; // ebx
  struct tagRECT v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *((_QWORD *)this + 341) = a2;
  *((_DWORD *)this + 685) = 0;
  if ( a2 )
  {
    v4 = 0LL;
    if ( GetMonitorRects(a2, &v4, 0) )
    {
      LOBYTE(v2) = v4.right - v4.left > v4.bottom - v4.top;
      *((_DWORD *)this + 685) = v2 + 1;
    }
  }
}
