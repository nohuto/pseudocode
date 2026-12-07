/*
 * XREFs of PspLockJobMemoryLimitsShared
 * Callers:
 *     NtQueryInformationJobObject
 *     NtSetInformationJobObject
 *     PspApplyJobLimitsToProcess
 *     PspEnforceLimitsJobPostCallback
 *     PsReportProcessMemoryLimitViolation
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockJobMemoryLimitsShared(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v2; // rdi
  __int64 *v3; // rbx
  signed __int64 result; // rax

  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  v2 = (volatile signed __int64 *)(a1 + 1264);
  v3 = KeAbPreAcquire(a1 + 1264, 0LL, 0LL);
  result = _InterlockedCompareExchange64(v2, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)v2, 0, v3, (__int64)v2);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  return result;
}
