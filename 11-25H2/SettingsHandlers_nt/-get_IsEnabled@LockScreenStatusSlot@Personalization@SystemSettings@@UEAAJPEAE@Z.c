/*
 * XREFs of ?get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180191460
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801FC980 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_IsEnabled(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        CHAR *a2)
{
  SystemSettings::Personalization *v3; // rcx
  unsigned __int8 IsLockScreenAllowed; // bl

  IsLockScreenAllowed = 0;
  if ( !SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, a2) )
    IsLockScreenAllowed = SystemSettings::Personalization::IsLockScreenAllowed(v3);
  *a2 = IsLockScreenAllowed;
  return 0LL;
}
