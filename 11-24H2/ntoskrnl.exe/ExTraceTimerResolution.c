/*
 * XREFs of ExTraceTimerResolution
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExAcquireTimeRefreshLockShared
 *     ExReleaseTimeRefreshLockShared
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoRundownSystemTimer
 *     PoTraceSystemTimerResolution
 */

void ExTraceTimerResolution()
{
  KIRQL v0; // al
  int v1; // r15d
  int v2; // r14d
  int v3; // ebp
  int v4; // esi
  char v5; // di
  char v6; // bl
  __int64 *i; // rbx

  ExAcquireTimeRefreshLockShared();
  v0 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  v1 = KeNonHrTimeIncrement;
  v2 = KeMinimumIncrement;
  v3 = KeMaximumIncrement;
  v4 = ExpKernelResolutionCount;
  v5 = ExpKernelRequestedTimerResolution;
  v6 = KeTimeIncrement;
  KeReleaseSpinLock(&ExpKernelResolutionLock, v0);
  PoRundownSystemTimer(v1, v2, v3, v4, v5, v6);
  for ( i = (__int64 *)ExpTimerResolutionListHead; i != &ExpTimerResolutionListHead; i = (__int64 *)*i )
  {
    PoTraceSystemTimerResolution(1, (__int64)(i - 180));
  }
  ExReleaseTimeRefreshLockShared();
}
