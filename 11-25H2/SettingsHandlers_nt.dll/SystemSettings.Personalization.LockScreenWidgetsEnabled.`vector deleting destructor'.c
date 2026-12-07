/*
 * XREFs of ??_ELockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsEnabled::~LockScreenWidgetsEnabled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
