/*
 * XREFs of ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x18010B850
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800C43A0 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800899AC (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::Refresh(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 1);
  ReleaseSRWLockExclusive(v1);
  return 0LL;
}
