/*
 * XREFs of ??_GPauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *__fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::`scalar deleting destructor'(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this,
        char a2)
{
  SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::~PauseAnimatedWallpaperSpotlight(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
