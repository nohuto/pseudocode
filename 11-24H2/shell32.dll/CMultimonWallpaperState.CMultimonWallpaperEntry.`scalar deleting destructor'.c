/*
 * XREFs of ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 * Callers:
 *     ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ??1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry::~CMultimonWallpaperEntry(this);
  operator delete(this, (const struct std::nothrow_t *)0xAD8);
  return this;
}
