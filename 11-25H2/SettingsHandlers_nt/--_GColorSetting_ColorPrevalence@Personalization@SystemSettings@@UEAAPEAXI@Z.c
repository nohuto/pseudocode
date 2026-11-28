/*
 * XREFs of ??_GColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180186700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ @ 0x180185F84 (--1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_ColorPrevalence *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalence::~ColorSetting_ColorPrevalence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
