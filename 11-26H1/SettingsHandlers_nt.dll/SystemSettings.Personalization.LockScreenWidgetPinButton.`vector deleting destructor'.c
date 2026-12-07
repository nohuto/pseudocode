/*
 * XREFs of ??_ELockScreenWidgetPinButton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetPinButton *__fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetPinButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetPinButton::~LockScreenWidgetPinButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
