/*
 * XREFs of PopFxUpdateDeviceIRPhaseAccounting
 * Callers:
 *     PopFxSetDripsBlockedByDeviceActivity
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPerformanceCounter
 *     KeReleaseSpinLock
 *     PopFxAccumulateDeviceIRPhaseAccounting
 */

void __fastcall PopFxUpdateDeviceIRPhaseAccounting(char a1)
{
  KIRQL v2; // bl
  LARGE_INTEGER PerformanceCounter; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  if ( byte_140F0C0D8 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( a1 )
    {
      qword_140F0C0D0 = PerformanceCounter.QuadPart;
    }
    else
    {
      PopFxAccumulateDeviceIRPhaseAccounting(PerformanceCounter.QuadPart);
    }
  }
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v2);
}
