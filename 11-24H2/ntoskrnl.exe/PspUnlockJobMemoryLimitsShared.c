/*
 * XREFs of PspUnlockJobMemoryLimitsShared
 * Callers:
 *     NtQueryInformationJobObject
 *     PspApplyJobLimitsToProcess
 *     PspEnforceLimitsJobPostCallback
 *     PsReportProcessMemoryLimitViolation
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall PspUnlockJobMemoryLimitsShared(__int64 a1, struct _KTHREAD *a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *result; // rax

  v2 = a1 + 1264;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1264), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a1 + 1264));
  }
  result = (_QWORD *)KeAbPostRelease(v2);
  if ( a2 )
  {
    if ( a2->SpecialApcDisable++ == -1 )
    {
      result = &a2->152;
      if ( (_QWORD *)*result != result )
      {
        return (_QWORD *)KiCheckForKernelApcDelivery();
      }
    }
  }
  return result;
}
