/*
 * XREFs of ?_CheckSessionExpired@CUADBLog@@IEAAHXZ
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ
 */

__int64 __fastcall CUADBLog::_CheckSessionExpired(CUADBLog *this)
{
  unsigned int v2; // edi

  v2 = 0;
  CUADBLog::_LoadSession(this);
  if ( *((_DWORD *)this + 311) >= g_dwSessTime )
  {
    CUADBLog::_ScheduleSnapR(this);
    return 1;
  }
  return v2;
}
