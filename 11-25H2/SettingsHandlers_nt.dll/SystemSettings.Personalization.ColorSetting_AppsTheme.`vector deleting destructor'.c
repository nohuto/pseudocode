/*
 * XREFs of ??_EColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ColorSetting_AppsTheme *__fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AppsTheme::~ColorSetting_AppsTheme(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
