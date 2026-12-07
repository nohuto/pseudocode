/*
 * XREFs of ?Refresh@CQuietHoursManager@@UEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z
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
