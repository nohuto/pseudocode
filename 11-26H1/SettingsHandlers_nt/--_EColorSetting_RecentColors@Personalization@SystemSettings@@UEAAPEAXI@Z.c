/*
 * XREFs of ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180135520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18013544C (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_RecentColors *__fastcall SystemSettings::Personalization::ColorSetting_RecentColors::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_RecentColors::~ColorSetting_RecentColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
