/*
 * XREFs of ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ColorSetting_RecentColors *__fastcall SystemSettings::Personalization::ColorSetting_RecentColors::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_RecentColors::~ColorSetting_RecentColors(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
