/*
 * XREFs of CrmGlobalsCleanupWorkers
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorNpuUsageContextCleanup
 */

void __fastcall CrmGlobalsCleanupWorkers(__int64 a1)
{
  _TP_WORK *v2; // rcx

  if ( Timer )
  {
    CempLockAcquireExclusive((__int64)&Context);
    TpSetTimer(Timer, 0LL, 0, 0);
    dword_1800E4A50 = 0;
    RtlReleaseSRWLockExclusive(&Context);
    TpWaitForTimer(Timer, 1u);
    TpReleaseTimer(Timer);
  }
  CrmStateMonitorNpuUsageContextCleanup((__int64)&xmmword_1800E4A68);
  v2 = *(_TP_WORK **)(a1 + 472);
  if ( v2 )
  {
    TpWaitForWork(v2, 0);
    TpReleaseWork(*(PTP_WORK *)(a1 + 472));
  }
}
