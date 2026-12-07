/*
 * XREFs of KdExitDebugger
 * Callers:
 *     KdpCloseRemoteFile
 *     KdpCommandString
 *     KdpCreateRemoteFile
 *     KdpPrint
 *     KdpPrompt
 *     KdpReadRemoteFile
 *     KdpReport
 *     KdpSendWaitContinue
 *     KdpSetOwedBreakpoints
 *     KdpSymbol
 *     KdRefreshDebuggerNotPresent
 *     KdSendTraceData
 *     KiTpWriteMemory
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueDebuggerWorker
 *     KeInsertQueueDpc
 *     KeRestoreSupervisorState
 *     KeThawExecution
 *     PoIsHibernateInProgress
 *     VfIsVerifierEnabled
 *     VfNotifyVerifierOfEvent
 */

void __fastcall KdExitDebugger(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bl
  _DWORD *v3; // r9
  __int64 v4; // r10
  unsigned __int64 v5; // rax

  KdEnteredDebugger = 0;
  v2 = a1;
  if ( !(_BYTE)KdDebuggerNotPresent )
  {
    LOWORD(KdDebuggerNotPresent) = 256;
  }
  LODWORD(v1) = KeGetPcr()->Prcb.Number;
  v3 = (_DWORD *)KdLogBuffer[v1];
  if ( v3 )
  {
    v4 = (unsigned int)*v3;
    v5 = __rdtsc();
    a1 = v3[4 * v4 + 6] & 4;
    *(_QWORD *)&v3[4 * v4 + 6] = a1 | (2 * ((unsigned __int8)KdDebuggerNotPresent & 1)) | 1u | ((((unsigned __int64)HIDWORD(v5) << 32) | (unsigned int)v5)
                                                                                              - *(_QWORD *)&v3[4 * v4 + 4]) & 0xFFFFFFFFFFFFFFF1uLL;
    if ( (_DWORD)v4 == 254 )
    {
      *v3 = 0;
    }
    else
    {
      *v3 = v4 + 1;
    }
  }
  guard_dispatch_icall_no_overrides(a1);
  if ( (KiBugCheckActive & 3) == 0 && !PoAllProcIntrDisabled )
  {
    KeRestoreSupervisorState((__int64)KeGetCurrentPrcb()->ExtendedSupervisorState, qword_140E5EEC0);
    qword_140E5EEC0 = 0LL;
  }
  KeThawExecution(v2);
  if ( KdTimerStop )
  {
    KdTimerStart = __rdtsc();
  }
  else
  {
    KdTimerStart = 0LL;
  }
  if ( !PoIsHibernateInProgress() && (KiBugCheckActive & 3) == 0 && !KdDisableTimerReset )
  {
    if ( !_InterlockedExchange(&KdpTimeSlipPending, 2) )
    {
      KeInsertQueueDpc(&KdpTimeSlipDpc, 0LL, 0LL);
    }
    ExQueueDebuggerWorker();
  }
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    VfNotifyVerifierOfEvent(4);
  }
}
