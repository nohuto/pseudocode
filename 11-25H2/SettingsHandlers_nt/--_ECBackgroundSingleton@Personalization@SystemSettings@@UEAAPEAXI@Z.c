/*
 * XREFs of ??_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801F4F40
 * Callers:
 *     ??_ECBackgroundSingleton@Personalization@SystemSettings@@WOI@EAAPEAXI@Z @ 0x1801F4F20 (--_ECBackgroundSingleton@Personalization@SystemSettings@@WOI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18002E634 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::CBackgroundSingleton *__fastcall SystemSettings::Personalization::CBackgroundSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSingleton::~CBackgroundSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
