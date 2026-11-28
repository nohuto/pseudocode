/*
 * XREFs of ??_GAnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A314 (--1AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight *__fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::`scalar deleting destructor'(
        SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight *this,
        char a2)
{
  SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::~AnimatedWallpaperDesktopSpotlight(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
