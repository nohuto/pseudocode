/*
 * XREFs of IppInitializeTimerManager @ 0x1401318E0
 * Callers:
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppInitializeTimerManager()
{
  unsigned int v0; // edi
  __int64 MaximumProcessorCount; // rbx
  __int64 v2; // r8

  v0 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  KeInitializeSpinLock(&IppTimerLock);
  IppTimerRescheduleCount = 0;
  IppTimerAperiodicMode = 1;
  IppTimerRescheduleInProgress = 0;
  IppTimerStopped = 0;
  IppTimerInitialWakeupComplete = 0;
  IppTimerNextExpirationTick = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppTimerProtocolTimersProcessed = 0;
  IppTimerExpirations = 0;
  IppTimerSpuriousExpirations = 0;
  IppTimerForcedRescheduleEpisodes = 0;
  IppTimerLastSetUnbiasedInterruptTime = 0LL;
  IppTimerLastSetDueTime = 0LL;
  IppTimerRescheduleCountDueToTimerRebasing = 0;
  IppPerProcessorCounts = (PVOID)ExAllocatePool2(64LL, 12 * MaximumProcessorCount, 1953787977LL);
  if ( !IppPerProcessorCounts )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v2,
        L"per-processor counts (IPNG)");
    return (unsigned int)-1073741670;
  }
  return v0;
}
