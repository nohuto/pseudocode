/*
 * XREFs of ??_GColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801865C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x180185CD8 (--1ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_AccentColorMode *__fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AccentColorMode *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AccentColorMode::~ColorSetting_AccentColorMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
