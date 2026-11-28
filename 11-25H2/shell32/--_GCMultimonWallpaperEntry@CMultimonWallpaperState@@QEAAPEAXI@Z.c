/*
 * XREFs of ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180119A7C
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801195E8 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011A708 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z @ 0x1801C5EE0 (--$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEnt.c)
 * Callees:
 *     ??1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ @ 0x18022E6E0 (--1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry::~CMultimonWallpaperEntry(this);
  operator delete(this, (const struct std::nothrow_t *)0xB68);
  return this;
}
