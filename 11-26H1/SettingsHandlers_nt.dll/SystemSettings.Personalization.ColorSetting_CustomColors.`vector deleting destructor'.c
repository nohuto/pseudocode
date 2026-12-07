/*
 * XREFs of ??_EColorSetting_CustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::ColorSetting_CustomColors::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_CustomColors::~ColorSetting_CustomColors(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
