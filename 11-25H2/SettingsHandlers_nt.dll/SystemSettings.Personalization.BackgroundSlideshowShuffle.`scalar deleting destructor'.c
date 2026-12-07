/*
 * XREFs of ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundSlideshowShuffle::~BackgroundSlideshowShuffle(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
