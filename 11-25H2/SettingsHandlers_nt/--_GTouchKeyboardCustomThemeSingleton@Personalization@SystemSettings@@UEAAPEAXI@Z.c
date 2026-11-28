/*
 * XREFs of ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180206890
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180031E3C (--1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::~TouchKeyboardCustomThemeSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
