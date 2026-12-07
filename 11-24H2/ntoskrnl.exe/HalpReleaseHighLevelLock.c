/*
 * XREFs of HalpReleaseHighLevelLock
 * Callers:
 *     Amd64AddProfileSource
 *     Amd64EnableMonitoring
 *     Amd64RemoveProfileSource
 *     Amd64SetInterval
 *     EmonAddProfileSource
 *     EmonEnableMonitoringEnhanced
 *     EmonEnableMonitoringOriginal
 *     EmonRemoveProfileSourceEnhanced
 *     EmonRemoveProfileSourceOriginal
 *     EmonSetIntervalEnhanced
 *     EmonSetIntervalOriginal
 *     ExtEnvSetVpptTarget
 *     HalDisableInterrupt
 *     HalEnableInterrupt
 *     HalpAcquireSecondaryIcEntryExclusive
 *     HalpCreateSecondaryIcEntry
 *     HalpDeleteSecondaryIcEntry
 *     HalpInsertSecondarySignalList
 *     HalpInterruptApplyOverrides
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptEnumerateUnmaskedInterrupts
 *     HalpInterruptEnumerateUnmaskedSecondaryInterrupts
 *     HalpInterruptLocalErrorService
 *     HalpInterruptRemapFixedLines
 *     HalpInterruptRequestInterrupt
 *     HalpInterruptServiceActiveBoth
 *     HalpInterruptSetDestination
 *     HalpInterruptSetLineSpecificOverride
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpProcessSecondarySignalList
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 *     HalpUnregisterSecondaryIcInterface
 *     HalpVpptArmTimer
 *     HalpVpptInitializePhysicalTimer
 *     HalpVpptStop
 *     HsaAllocateRemappingTableEntry
 *     HsaFreeRemappingTableEntry
 *     IvtAttachDeviceDomainInternal
 *     IvtFlushDomainTb
 *     IvtFreeDomain
 *     IvtLegacyAttachDeviceDomainInternal
 *     IvtLegacyFlushDomainTb
 *     KiConnectSecondaryInterrupt
 *     KiDisconnectInterruptCommon
 *     KiDisconnectSecondaryInterrupt
 *     KiInterruptDispatchCommon
 *     KiMaskSecondaryInterruptInternal
 *     KiUnmaskSecondaryInterruptInternal
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall HalpReleaseHighLevelLock(volatile signed __int64 *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  KxReleaseSpinLock(a1);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
