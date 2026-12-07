/*
 * XREFs of ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

// Hidden C++ exception states: #wind=2
CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2,
        char *a3,
        __int64 a4)
{
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CTranscodedImage::CTranscodedImage(this, a2);
  *((_DWORD *)this + 720) = 0;
  *((_DWORD *)this + 721) = 0;
  *((_DWORD *)this + 722) = -1;
  *((_BYTE *)this + 2892) = 0;
  *((_DWORD *)this + 724) = 1117782016;
  *((_QWORD *)this + 363) = 0LL;
  CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(this, a4);
  v7 = StringCchCopyW((char *)this + 1196, 128LL, a3);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5872LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v7);
  }
  return this;
}
