/*
 * XREFs of ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ @ 0x180172314 (--1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundSlideshowShuffle *__fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundSlideshowShuffle::~BackgroundSlideshowShuffle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
