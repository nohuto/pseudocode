/*
 * XREFs of KdEnterDebugger
 * Callers:
 *     KdpCloseRemoteFile
 *     KdpCommandString
 *     KdpCreateRemoteFile
 *     KdpPrint
 *     KdpPrompt
 *     KdpReadRemoteFile
 *     KdpReport
 *     KdpSetOwedBreakpoints
 *     KdpSymbol
 *     KdRefreshDebuggerNotPresent
 *     KdSendTraceData
 *     KiTpWriteMemory
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeFreezeExecution
 *     KeSaveSupervisorState
 *     VfIsVerifierEnabled
 *     VfNotifyVerifierOfEvent
 */

bool __fastcall KdEnterDebugger(__int64 a1)
{
  int v2; // ebx
  unsigned __int8 CurrentIrql; // bp
  bool v4; // r14
  __int64 v5; // rcx
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 Number; // rsi
  __int64 ExtendedSupervisorState; // rcx
  unsigned int *v9; // rdx
  unsigned __int64 *v10; // rcx
  unsigned __int64 v11; // rax
  bool result; // al

  v2 = 0;
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    VfNotifyVerifierOfEvent(3);
  }
  if ( a1 )
  {
    KdTimerStop = __rdtsc();
    KdTimerDifference = KdTimerStop - KdTimerStart;
  }
  else
  {
    KdTimerStop = 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v4 = KeFreezeExecution();
  guard_dispatch_icall_no_overrides(v5);
  CurrentPrcb = KeGetCurrentPrcb();
  Number = CurrentPrcb->Number;
  if ( (KiBugCheckActive & 3) == 0 && !PoAllProcIntrDisabled )
  {
    ExtendedSupervisorState = (__int64)CurrentPrcb->ExtendedSupervisorState;
    qword_140E5EFC0 = ~KdIgnoredSavingSupervisorXStateFeatures & (KeEnabledSupervisorXStateFeatures | 0x100);
    KeSaveSupervisorState(
      ExtendedSupervisorState,
      ~KdIgnoredSavingSupervisorXStateFeatures & (KeEnabledSupervisorXStateFeatures | 0x100));
  }
  if ( (KiBugCheckActive & 3) == 0 || (unsigned int)KiBugCheckActive >> 4 != (_DWORD)Number )
  {
    CurrentPrcb->DebuggerSavedIRQL = CurrentIrql;
  }
  v9 = (unsigned int *)KdLogBuffer[Number];
  if ( v9 )
  {
    v10 = (unsigned __int64 *)&v9[4 * *v9 + 4];
    v11 = __rdtsc();
    *v10 = ((unsigned __int64)HIDWORD(v11) << 32) | (unsigned int)v11;
    v10[1] = (4 * ((unsigned __int8)KdDebuggerNotPresent & 1)) | 1u;
  }
  ++KdDebuggerEnteredCount;
  result = v4;
  LOBYTE(v2) = KdPortLocked == 0;
  KdDebuggerEnteredWithoutLock += v2;
  KdEnteredDebugger = 1;
  return result;
}
