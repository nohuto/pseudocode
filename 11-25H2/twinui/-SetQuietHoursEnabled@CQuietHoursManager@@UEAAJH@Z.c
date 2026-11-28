/*
 * XREFs of ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1802CB1C0
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800C43A0 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800899AC (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1802CB2AC (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetQuietHoursEnabled(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // ebx

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  BYTE5(this[8].Ptr) = a2 != 0;
  v5 = CQuietHoursManager::_PersistSetting(&this[-13], 0LL);
  if ( v5 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
