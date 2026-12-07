/*
 * XREFs of ??_ETouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::~TouchKeyboardCustomThemeSaveButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
