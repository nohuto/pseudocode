/*
 * XREFs of ??_GLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *__fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::~LockScreenWidgetSettingCustomizationFallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
