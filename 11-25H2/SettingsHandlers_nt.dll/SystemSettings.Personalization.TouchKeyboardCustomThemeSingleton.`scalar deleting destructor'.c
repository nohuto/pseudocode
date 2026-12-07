/*
 * XREFs of ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::~TouchKeyboardCustomThemeSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
