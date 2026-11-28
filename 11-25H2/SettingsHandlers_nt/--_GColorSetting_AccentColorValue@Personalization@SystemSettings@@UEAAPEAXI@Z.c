/*
 * XREFs of ??_GColorSetting_AccentColorValue@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180186600
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorSetting_AccentColorValue@Personalization@SystemSettings@@UEAA@XZ @ 0x180185D60 (--1ColorSetting_AccentColorValue@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_AccentColorValue *__fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AccentColorValue::~ColorSetting_AccentColorValue(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
