/*
 * XREFs of PsReportProcessMemoryLimitViolation
 * Callers:
 *     MiChargeProcessCommitment
 * Callees:
 *     PspLockJobMemoryLimitsShared
 *     PspSendJobNotification
 *     PspUnlockJobMemoryLimitsShared
 */

_QWORD *PsReportProcessMemoryLimitViolation()
{
  struct _KTHREAD *CurrentThread; // rsi
  _KPROCESS *Process; // rdi
  _QWORD *result; // rax
  _EJOB *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  result = (_QWORD *)Process[1].Padding[3];
  v3 = (_EJOB *)result[128];
  if ( v3 && (v3->LimitFlags & 0x100) != 0 )
  {
    PspLockJobMemoryLimitsShared(result[128], CurrentThread);
    if ( v3->CompletionPort && (v3->CompletionFilter & 0x200) != 0 && (Process[1].DirectoryTableBase & 0x24) == 4 )
    {
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0x20u);
      PspSendJobNotification(v3, 9uLL, Process[1].Header.WaitListHead.Flink, 1u);
    }
    return PspUnlockJobMemoryLimitsShared((__int64)v3, CurrentThread);
  }
  return result;
}
