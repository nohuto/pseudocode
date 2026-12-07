/*
 * XREFs of ??_GColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalence::~ColorSetting_ColorPrevalence(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
