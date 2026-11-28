/*
 * XREFs of ??_GColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180186800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAA@XZ @ 0x1801861A4 (--1ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *__fastcall SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink::~ColorSetting_HomepageContrastThemesLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
