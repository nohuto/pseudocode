/*
 * XREFs of CrmGlobalsCleanupTelemetry
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     CempLockAcquireExclusive
 */

void __fastcall CrmGlobalsCleanupTelemetry(__int64 a1)
{
  __int64 v2; // rbx
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx

  if ( *(_QWORD *)(a1 + 744) )
  {
    v2 = a1 + 448;
    CempLockAcquireExclusive(a1 + 448);
    TpSetTimer(*(PTP_TIMER *)(a1 + 744), 0LL, 0, 0);
    *(_DWORD *)(v2 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v2);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 744), 1u);
  }
  v3 = *(_TP_TIMER **)(a1 + 584);
  if ( v3 )
  {
    TpSetTimer(v3, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 584), 1u);
  }
  v4 = *(_TP_TIMER **)(a1 + 744);
  if ( v4 )
  {
    TpReleaseTimer(v4);
  }
  v5 = *(_TP_TIMER **)(a1 + 584);
  if ( v5 )
  {
    TpReleaseTimer(v5);
  }
}
