/*
 * XREFs of HalpCmcStartPolling
 * Callers:
 *     HalpCmciDeferredRoutine
 *     HalpInitializeCmc
 * Callees:
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpIsPartitionCpuManager
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 */

void HalpCmcStartPolling()
{
  KIRQL v0; // bl

  if ( !HalpIsMicrosoftCompatibleHvLoaded() || HalpIsPartitionCpuManager() )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&HalpCmcFallbackLock);
    if ( HalpCmcPollingInitialized )
    {
      if ( (HalpMcaPollForCmc
         || HalpCmciRevertToPolledMode
         || HalpCmcPollingStartDeferred != (_BYTE)HalpCmciRevertToPolledMode)
        && !HalpCmcPollingStarted )
      {
        KiSetTimerEx(
          (__int64)&qword_140E10228,
          -10000LL * (unsigned int)HalpCmcContext,
          HalpCmcContext,
          0,
          (__int64)&dword_140E10268);
        HalpCmcPollingStarted = 1;
      }
    }
    else
    {
      HalpCmcPollingStartDeferred = 1;
    }
    KeReleaseSpinLock(&HalpCmcFallbackLock, v0);
  }
}
