/*
 * XREFs of WfpStartTimer @ 0x1401748B8
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x14016BA6C (WfpAleBfeWatchDogInitalize.c)
 *     IdpCreateStateEntry @ 0x14018FB68 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x14026685C (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x14026CD70 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x14026E4B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x14026ED44 (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1402829E0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140283480 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpStopTimer @ 0x140174A3C (WfpStopTimer.c)
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, PNDIS_RW_LOCK_EX *a4, PKTIMER Timer)
{
  PKTIMER v5; // rbx
  __int64 v10; // rdi
  bool v11; // r15
  int Blink; // eax
  char v13; // bp
  struct _KDPC *Dpc; // rsi
  unsigned int v15; // edx

  v5 = Timer;
  LOWORD(Timer) = 0;
  BYTE2(Timer) = 0;
  v10 = 0LL;
  v11 = 0;
  WfpAcquireFastWriteLock(a4, (struct _LOCK_STATE_EX *)&Timer);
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
  WfpReleaseFastWriteLock(a4, (struct _LOCK_STATE_EX *)&Timer);
  if ( !v13 || (v10 = WfpStopTimer(a4, v5)) == 0 )
  {
    *(_QWORD *)&v5[2].Header.Lock = a1;
    v5[2].Header.WaitListHead.Flink = a3;
    v5[2].DueTime.QuadPart = (ULONGLONG)a4;
    v5[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
    if ( v11 )
    {
      Dpc = (struct _KDPC *)&v5[1];
    }
    else
    {
      KeInitializeTimer(v5);
      Dpc = (struct _KDPC *)&v5[1];
      KeInitializeDpc((PRKDPC)&v5[1], (PKDEFERRED_ROUTINE)WfpKernelModeTimerInternalCallback, v5);
    }
    if ( a2 <= 1 )
      v15 = 1;
    else
      v15 = 95 * a2 / 0x64;
    KeSetCoalescableTimer(v5, (LARGE_INTEGER)(-10000LL * (int)(1000 * v15)), 0, 1000 * a2 / 0x14, Dpc);
    LODWORD(v5[2].Header.WaitListHead.Blink) = 1;
  }
  if ( v10 )
    WfpReportError(v10, (int)"WfpStartTimer");
  return v10;
}
