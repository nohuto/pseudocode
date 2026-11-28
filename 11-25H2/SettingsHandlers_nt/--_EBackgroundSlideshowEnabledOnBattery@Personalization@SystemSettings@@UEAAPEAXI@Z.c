/*
 * XREFs of ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ @ 0x180172294 (--1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *__fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vector deleting destructor'(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::~BackgroundSlideshowEnabledOnBattery(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
