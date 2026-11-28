/*
 * XREFs of ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801FCCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18003A91C (--1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::LockScreenSingleton *__fastcall SystemSettings::Personalization::LockScreenSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenSingleton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenSingleton::~LockScreenSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
