/*
 * XREFs of ??_GLockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ @ 0x1801AE11C (--1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsWarning *__fastcall SystemSettings::Personalization::LockScreenWidgetsWarning::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsWarning *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsWarning::~LockScreenWidgetsWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
