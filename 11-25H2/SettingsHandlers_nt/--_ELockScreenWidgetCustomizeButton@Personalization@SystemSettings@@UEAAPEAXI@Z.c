/*
 * XREFs of ??_ELockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801AD7CC (--1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetCustomizeButton *__fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetCustomizeButton::~LockScreenWidgetCustomizeButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
