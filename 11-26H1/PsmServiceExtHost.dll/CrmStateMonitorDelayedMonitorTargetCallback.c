/*
 * XREFs of CrmStateMonitorDelayedMonitorTargetCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorDelayedMonitorTargetCallback(__int64 a1, int a2, int *a3)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int *v5; // rax
  ULONG v6; // r9d
  _TP_TIMER *v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v3 = a1 - 80;
  if ( a2 == 4 )
  {
    v4 = *a3;
  }
  else
  {
    if ( a2 != 39 )
    {
      return;
    }
    v4 = a3[2];
  }
  if ( *(_DWORD *)(v3 + 56) == v4 )
  {
    if ( TpIsTimerSet(*(PTP_TIMER *)(v3 + 104)) )
    {
      return;
    }
  }
  else
  {
    LODWORD(v8) = v4;
  }
  CempLockAcquireExclusive(v3 + 8);
  TpSetTimer(*(PTP_TIMER *)(v3 + 104), 0LL, 0, 0);
  *(_DWORD *)(v3 + 16) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  TpWaitForTimer(*(PTP_TIMER *)(v3 + 104), 1u);
  HIDWORD(v8) = 0;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v8, 8uLL, 0);
  v5 = *(unsigned int **)(v3 + 72);
  v6 = *(_DWORD *)(v3 + 112);
  *(_DWORD *)(v3 + 64) = 0;
  v7 = *(_TP_TIMER **)(v3 + 104);
  DueTime.QuadPart = -10000000LL * *v5;
  TpSetTimer(v7, &DueTime, 0, v6);
}
