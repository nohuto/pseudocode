/*
 * XREFs of ??_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A8660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801A85D8 (--1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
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
