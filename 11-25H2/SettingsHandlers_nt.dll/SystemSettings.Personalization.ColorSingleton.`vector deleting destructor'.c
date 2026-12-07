/*
 * XREFs of ??_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ColorSingleton *__fastcall SystemSettings::Personalization::ColorSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSingleton *this,
        char a2)
{
  SystemSettings::Personalization::ColorSingleton::~ColorSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
