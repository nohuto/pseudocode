/*
 * XREFs of ??_GColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ColorSetting_AccentColorMode *__fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AccentColorMode *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AccentColorMode::~ColorSetting_AccentColorMode(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
