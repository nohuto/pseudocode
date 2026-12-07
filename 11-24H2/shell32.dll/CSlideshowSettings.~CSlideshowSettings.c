/*
 * XREFs of ??1CSlideshowSettings@@QEAA@XZ
 * Callers:
 *     ??1CSlideshowWorker@@AEAA@XZ
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     _CDesktopWallpaper::_SetSlideshowOptions_::_1_::dtor$0
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ
 */

void __fastcall CSlideshowSettings::~CSlideshowSettings(CSlideshowSettings *this)
{
  CFileSource *v1; // rcx

  v1 = (CFileSource *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    CFileSource::Release(v1);
  }
}
