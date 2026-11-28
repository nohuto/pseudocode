/*
 * XREFs of ??_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180204D60
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180036994 (--1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardSingleton *__fastcall SystemSettings::Personalization::TouchKeyboardSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardSingleton::~TouchKeyboardSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
