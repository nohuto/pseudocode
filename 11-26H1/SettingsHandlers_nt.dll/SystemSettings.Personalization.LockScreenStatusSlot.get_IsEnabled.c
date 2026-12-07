/*
 * XREFs of ?get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_IsEnabled(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  bool IsLockScreenAllowed; // bl

  IsLockScreenAllowed = 0;
  if ( !SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, a2) )
  {
    IsLockScreenAllowed = SystemSettings::Personalization::IsLockScreenAllowed(v4, v3);
  }
  *a2 = IsLockScreenAllowed;
  return 0LL;
}
