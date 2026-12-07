/*
 * XREFs of ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ
 * Callees:
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z
 */

__int64 __fastcall CQuietHoursManager::SetQuietHoursEnabled(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // ebx

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  BYTE5(this[8].Ptr) = a2 != 0;
  v5 = CQuietHoursManager::_PersistSetting((__int64)&this[-13], 0);
  if ( v5 >= 0 )
  {
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  }
  ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
