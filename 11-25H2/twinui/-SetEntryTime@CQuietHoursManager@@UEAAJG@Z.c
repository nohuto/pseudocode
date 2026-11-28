/*
 * XREFs of ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x1802CB050
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800899AC (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1802CB2AC (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetEntryTime(RTL_SRWLOCK *this, __int16 a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // ebx

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  LOWORD(this[11].Ptr) = a2;
  v5 = CQuietHoursManager::_PersistSetting(&this[-13], 1LL);
  if ( v5 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
