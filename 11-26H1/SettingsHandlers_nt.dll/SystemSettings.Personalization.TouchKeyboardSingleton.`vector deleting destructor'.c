/*
 * XREFs of ??_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::TouchKeyboardSingleton *__fastcall SystemSettings::Personalization::TouchKeyboardSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardSingleton::~TouchKeyboardSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
