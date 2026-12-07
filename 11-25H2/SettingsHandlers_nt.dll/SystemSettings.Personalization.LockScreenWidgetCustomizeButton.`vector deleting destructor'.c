/*
 * XREFs of ??_ELockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetCustomizeButton *__fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetCustomizeButton::~LockScreenWidgetCustomizeButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
