/*
 * XREFs of ??_ETouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018ABA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x18018A300 (--1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::~TouchKeyboardCustomThemeSaveButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
