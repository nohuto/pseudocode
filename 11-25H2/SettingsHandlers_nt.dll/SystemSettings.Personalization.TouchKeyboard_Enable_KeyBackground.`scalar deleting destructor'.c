/*
 * XREFs of ??_GTouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::~TouchKeyboard_Enable_KeyBackground(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
