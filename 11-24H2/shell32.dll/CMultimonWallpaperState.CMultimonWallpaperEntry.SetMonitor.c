/*
 * XREFs of ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 * Callers:
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 *     ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        __int64 a2)
{
  int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *((_QWORD *)this + 341) = a2;
  *((_DWORD *)this + 685) = 0;
  if ( a2 )
  {
    v4 = 0LL;
    if ( (unsigned int)GetMonitorRects(a2, (__int64)&v4, 0LL) )
    {
      LOBYTE(v2) = DWORD2(v4) - (int)v4 > HIDWORD(v4) - DWORD1(v4);
      *((_DWORD *)this + 685) = v2 + 1;
    }
  }
}
