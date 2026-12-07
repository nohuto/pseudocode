/*
 * XREFs of HvlpHvToNtStatus
 * Callers:
 *     HvlAcknowledgePageRequest
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlClearPrqStalled
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDeletePrQueue
 *     HvlDetachPasidSpace
 *     HvlDetachPrQueue
 *     HvlDisablePasid
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaConfigureDeviceDomain
 *     HvlDmaDeleteDeviceDomain
 *     HvlDmaDetachDeviceDomain
 *     HvlDmaFlushDeviceDomain
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlDmaUnmapDeviceLogicalRange
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlDmaUnreserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlGetDeviceCapabilities
 *     HvlGetGpaPagesAccessState
 *     HvlGetRootVpSharedPages
 *     HvlGetSparseGpaPagesAccessState
 *     HvlHvDebuggerPowerHandler
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlNotifyAllProcessorsStarted
 *     HvlNotifyPageHeat
 *     HvlpAddRemovePhysicalMemory
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDmaSlowFlushDeviceDomainVaList
 *     HvlpDynamicUpdateMicrocode
 *     HvlpReadPerfRegister
 *     HvlpSetPowerProperty
 *     HvlpWritePerfRegister
 *     HvlRegisterDeviceId
 *     HvlRequestProcessorHalt
 *     HvlRestoreTime
 *     HvlRetargetDeviceInterrupt
 *     HvlSetDeviceCapabilities
 *     HvlSetDeviceDmaEnabled
 *     HvlSetPasidAddressSpace
 *     HvlSetRootFaultReportingReady
 *     HvlUnblockDefaultDma
 *     HvlUnmapDeviceInterrupt
 *     HvlUnmapDmaRanges
 *     HvlUnregisterDeviceId
 *     HvlUpdatePerformanceStateCountersForLp
 *     HvlWakeVirtualProcessors
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlpHvToNtStatus(unsigned __int16 a1)
{
  int v1; // edx
  __int64 result; // rax
  unsigned int v3; // ecx

  v1 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a1 == 11 || a1 == 29 )
  {
    return 3221225626LL;
  }
  result = 3473497LL;
  v3 = a1 | 0xC0350000;
  if ( v1 != 89 )
  {
    return v3;
  }
  return result;
}
