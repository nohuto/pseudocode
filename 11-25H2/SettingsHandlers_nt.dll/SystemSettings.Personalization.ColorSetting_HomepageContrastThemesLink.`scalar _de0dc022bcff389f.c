/*
 * XREFs of ??_GColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *__fastcall SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink::~ColorSetting_HomepageContrastThemesLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
