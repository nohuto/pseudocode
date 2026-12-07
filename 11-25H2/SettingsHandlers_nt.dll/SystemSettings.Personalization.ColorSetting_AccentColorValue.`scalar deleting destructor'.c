/*
 * XREFs of ??_GColorSetting_AccentColorValue@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_AccentColorValue@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ColorSetting_AccentColorValue *__fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AccentColorValue::~ColorSetting_AccentColorValue(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
