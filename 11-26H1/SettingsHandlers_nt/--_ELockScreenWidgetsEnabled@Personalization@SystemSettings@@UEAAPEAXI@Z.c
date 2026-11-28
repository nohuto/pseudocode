/*
 * XREFs of ??_ELockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157B60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x1801561E4 (--1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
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
