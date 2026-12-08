/*
 * XREFs of WfpStartTimer
 * Callers:
 *     IdpCreateStateEntry
 *     IdpQosCreateFlow
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IPsecCreateFwdStateHelper
 *     IPSecRebalanceOffloadedSas
 *     IPsecStartOffloadHeurestics
 *     IPSecStartTimerSa
 *     IPsecVerifyFwdStateIdleCallback
 *     WfpAleBfeWatchDogInitalize
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpStopTimer
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, PNDIS_RW_LOCK_EX *a4, PKTIMER Timer)
{
  PKTIMER v5; // rbx
  __int64 v10; // rdi
  bool v11; // r15
  int Blink; // eax
  char v13; // bp
  _KDPC *Dpc; // rsi
  unsigned int v15; // edx

  v5 = Timer;
  LOWORD(Timer) = 0;
  BYTE2(Timer) = 0;
  v10 = 0LL;
  v11 = 0;
  WfpAcquireFastWriteLock(a4, (_LOCK_STATE_EX *)&Timer);
  Blink = (int)v5[2].Header.WaitListHead.Blink;
  if ( Blink == 1 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v11 = Blink == 3;
  }
  WfpReleaseFastWriteLock(a4, (_LOCK_STATE_EX *)&Timer);
  if ( !v13 || (v10 = WfpStopTimer(a4, (__int64)v5)) == 0 )
  {
    *(_QWORD *)&v5[2].Header.Lock = a1;
    v5[2].Header.WaitListHead.Flink = a3;
    v5[2].DueTime.QuadPart = (ULONGLONG)a4;
    v5[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
    if ( v11 )
    {
      Dpc = (_KDPC *)&v5[1];
    }
    else
    {
      KeInitializeTimer(v5);
      Dpc = (_KDPC *)&v5[1];
      KeInitializeDpc((PRKDPC)&v5[1], (PKDEFERRED_ROUTINE)WfpKernelModeTimerInternalCallback, v5);
    }
    if ( a2 <= 1 )
    {
      v15 = 1;
    }
    else
    {
      v15 = 95 * a2 / 0x64;
    }
    KeSetCoalescableTimer(v5, (LARGE_INTEGER)(-10000LL * (int)(1000 * v15)), 0, 1000 * a2 / 0x14, Dpc);
    LODWORD(v5[2].Header.WaitListHead.Blink) = 1;
  }
  if ( v10 )
  {
    WfpReportError(v10, "WfpStartTimer");
  }
  return v10;
}
