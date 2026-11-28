/*
 * XREFs of ??_ELockScreenWidgetPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157A20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180155DA0 (--1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetPicker *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetPicker::~LockScreenWidgetPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
