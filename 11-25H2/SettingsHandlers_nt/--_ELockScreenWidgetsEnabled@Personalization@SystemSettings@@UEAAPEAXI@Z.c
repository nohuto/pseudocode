/*
 * XREFs of ??_ELockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ADE5C (--1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsEnabled::~LockScreenWidgetsEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
