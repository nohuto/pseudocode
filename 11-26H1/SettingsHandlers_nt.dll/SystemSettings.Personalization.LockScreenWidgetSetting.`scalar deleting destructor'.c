/*
 * XREFs of ??_GLockScreenWidgetSetting@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetSetting *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetSetting::~LockScreenWidgetSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
