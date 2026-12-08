/*
 * XREFs of CrmStateMonitorResourceUsageCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorResourceUsageCleanup(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800E48B0, a1 + 64);
  }
  if ( *(_QWORD *)(a1 + 88) )
  {
    CempLockAcquireExclusive(a1 + 8);
    TpSetTimer(*(PTP_TIMER *)(a1 + 88), 0LL, 0, 0);
    *(_DWORD *)(a1 + 16) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 8));
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 88), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 88));
  }
  if ( *(_DWORD *)a1 == 42 )
  {
    CempLockAcquireExclusive((__int64)&Context);
    *(&Timer + 1) = 0LL;
    dword_1800E4A50 = 0;
    RtlReleaseSRWLockExclusive(&Context);
  }
}
