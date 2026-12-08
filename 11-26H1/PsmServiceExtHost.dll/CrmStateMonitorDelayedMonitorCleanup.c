/*
 * XREFs of CrmStateMonitorDelayedMonitorCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorDelayedMonitorCleanup(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx

  if ( *(_DWORD *)a1 == 27 )
  {
    v2 = (_RTL_SRWLOCK *)qword_1800E4890;
  }
  else
  {
    if ( *(_DWORD *)a1 != 43 )
    {
      return;
    }
    v2 = (_RTL_SRWLOCK *)qword_1800E49A8;
  }
  if ( *(_QWORD *)(a1 + 88) != a1 + 88 )
  {
    CrmStateMonitorListenerRemove(v2, a1 + 80);
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    CempLockAcquireExclusive(a1 + 8);
    TpSetTimer(*(PTP_TIMER *)(a1 + 104), 0LL, 0, 0);
    *(_DWORD *)(a1 + 16) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 8));
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 104), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 104));
  }
}
