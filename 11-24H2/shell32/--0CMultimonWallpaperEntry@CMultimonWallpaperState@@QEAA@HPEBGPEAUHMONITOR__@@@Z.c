/*
 * XREFs of ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x18021E450
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011F9DC (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18011EB90 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1801AA320 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2,
        char *a3,
        HMONITOR a4)
{
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CTranscodedImage::CTranscodedImage(this, a2);
  *((_DWORD *)this + 684) = 0;
  *((_DWORD *)this + 685) = 0;
  *((_DWORD *)this + 686) = -1;
  *((_BYTE *)this + 2748) = 0;
  *((_DWORD *)this + 688) = 1117782016;
  *((_QWORD *)this + 345) = 0LL;
  CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(this, a4);
  v7 = StringCchCopyW((char *)this + 1196, 128LL, a3);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13AF,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v7);
  return this;
}
