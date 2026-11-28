/*
 * XREFs of ??_ELockScreenWidgetsList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ADEEC (--1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ.c)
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
