/*
 * XREFs of ??_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBackgroundSingleton@Personalization@SystemSettings@@WOI@EAAPEAXI@Z
 * Callees:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::CBackgroundSingleton *__fastcall SystemSettings::Personalization::CBackgroundSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSingleton::~CBackgroundSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
