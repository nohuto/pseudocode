/*
 * XREFs of ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 * Callers:
 *     ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        enum DESKTOP_SLIDESHOW_OPTIONS *a2,
        unsigned int *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, enum DESKTOP_SLIDESHOW_OPTIONS *, unsigned int *))(*(_QWORD *)v3 + 120LL))(
             v3,
             a2,
             a3);
  }
  return result;
}
