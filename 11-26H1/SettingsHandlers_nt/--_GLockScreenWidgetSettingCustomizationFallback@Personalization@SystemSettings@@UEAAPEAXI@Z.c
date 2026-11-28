/*
 * XREFs of ??_GLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157B20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAA@XZ @ 0x180156198 (--1LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *__fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::~LockScreenWidgetSettingCustomizationFallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
