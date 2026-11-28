/*
 * XREFs of ??_EColorSetting_ColorMode@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801866C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x180185EFC (--1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_ColorMode *__fastcall SystemSettings::Personalization::ColorSetting_ColorMode::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorMode::~ColorSetting_ColorMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
