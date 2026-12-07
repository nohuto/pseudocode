/*
 * XREFs of ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@WOI@EAAPEAXI@Z
 * Callees:
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::CSlideshowSingleton *__fastcall SystemSettings::Personalization::CSlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
