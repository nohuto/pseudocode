/*
 * XREFs of ??_GTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TouchKeyboard_KeyTextSize::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_KeyTextSize::~TouchKeyboard_KeyTextSize(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
