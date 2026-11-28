/*
 * XREFs of CheckParentWaitWake @ 0x1400038FC
 * Callers:
 *     CompletePdoWaitWakeIrp @ 0x1400028A8 (CompletePdoWaitWakeIrp.c)
 *     WaitWakeCancelComplete @ 0x1400029B0 (WaitWakeCancelComplete.c)
 *     DispatchPdoWaitWake @ 0x140003358 (DispatchPdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x14001428C (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     SubmitParentWaitWakeIrp @ 0x140001EC8 (SubmitParentWaitWakeIrp.c)
 *     WPP_RECORDER_SF_qdd @ 0x140002670 (WPP_RECORDER_SF_qdd.c)
 *     CancelParentWaitWakeArg @ 0x1400027C0 (CancelParentWaitWakeArg.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 */

void __fastcall CheckParentWaitWake(char *Context)
{
  __int64 *v2; // r14
  KIRQL v3; // bp
  char v4; // cl
  NTSTATUS v5; // eax
  int v6; // edi
  int v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]

  v2 = (__int64 *)(Context + 1376);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *v2,
      4,
      3,
      33,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  v4 = Context[440];
  if ( !*((_DWORD *)Context + 102) )
  {
    if ( v4 )
    {
      v6 = _InterlockedExchange((volatile __int32 *)Context + 98, 1);
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
      CancelParentWaitWakeArg((__int64)Context, v6);
      return;
    }
    goto LABEL_5;
  }
  if ( v4 )
  {
LABEL_5:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = *((_DWORD *)Context + 102);
      v7 = (unsigned __int8)Context[440];
      WPP_RECORDER_SF_qdd(
        *v2,
        4u,
        3u,
        0x22u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *((_QWORD *)Context + 4),
        v7,
        v8);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
    return;
  }
  Context[440] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
  v5 = SubmitParentWaitWakeIrp(Context);
  if ( v5 < 0 )
    CompleteAllPdoWaitWakeIrps(Context, v5);
}
