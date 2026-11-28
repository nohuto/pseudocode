/*
 * XREFs of ??_ELockScreenWidgetPinButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ADAC4 (--1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetPinButton *__fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetPinButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetPinButton::~LockScreenWidgetPinButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
