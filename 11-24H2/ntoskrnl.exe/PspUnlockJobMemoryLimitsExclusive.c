/*
 * XREFs of PspUnlockJobMemoryLimitsExclusive
 * Callers:
 *     NtSetInformationJobObject
 *     PspChangeJobMemoryUsageByProcess
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall PspUnlockJobMemoryLimitsExclusive(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v5; // rdi
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v5 = a1 + 1264;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1264));
    }
    result = KeAbPostRelease(v5);
  }
  if ( a3 )
  {
    if ( (*(_WORD *)(a3 + 486))++ == 0xFFFF && *(_QWORD *)(a3 + 152) != a3 + 152 )
    {
      return KiCheckForKernelApcDelivery(a1, a2, a3, a4);
    }
  }
  return result;
}
