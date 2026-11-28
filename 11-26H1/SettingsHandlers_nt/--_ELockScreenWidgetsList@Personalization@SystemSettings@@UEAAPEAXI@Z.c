/*
 * XREFs of ??_ELockScreenWidgetsList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ @ 0x180156274 (--1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsList *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsList::~LockScreenWidgetsList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
