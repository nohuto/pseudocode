/*
 * XREFs of ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A89C (--1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ.c)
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
