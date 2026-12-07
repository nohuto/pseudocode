/*
 * XREFs of ??_EThemeRevertToCustom@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::ThemeRevertToCustom::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::ThemeRevertToCustom::~ThemeRevertToCustom(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
