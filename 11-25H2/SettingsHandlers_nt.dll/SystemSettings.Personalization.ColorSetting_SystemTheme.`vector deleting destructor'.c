/*
 * XREFs of ??_EColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ColorSetting_SystemTheme *__fastcall SystemSettings::Personalization::ColorSetting_SystemTheme::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_SystemTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_SystemTheme::~ColorSetting_SystemTheme(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
