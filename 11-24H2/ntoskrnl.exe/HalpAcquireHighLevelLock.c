/*
 * XREFs of HalpAcquireHighLevelLock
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
 *     HalpFindSecondaryIcEntry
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
 *     HalpMaskInterrupt
 *     HalpProcessSecondarySignalList
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 *     HalpUnmaskInterrupt
 *     HalpUnregisterSecondaryIcInterface
 *     HalpVpptAcknowledgeInterrupt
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
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

unsigned __int8 __fastcall HalpAcquireHighLevelLock(PKSPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KxAcquireSpinLock(SpinLock);
  return CurrentIrql;
}
