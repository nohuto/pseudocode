/*
 * XREFs of HvcallInitiateHypercall
 * Callers:
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlCollectLivedump
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlEnterSleepState
 *     HvlFlushRangeListTb
 *     HvlGetDeviceCapabilities
 *     HvlGetGpaPagesAccessState
 *     HvlGetMicrocodeLatency
 *     HvlGetRootVpSharedPages
 *     HvlGetSparseGpaPagesAccessState
 *     HvlGetSystemPasidCapabilities
 *     HvlHvDebuggerPowerHandler
 *     HvlInvokeHypervisorDebugger
 *     HvlLpReadCpuid
 *     HvlLpReadMultipleMsr
 *     HvlLpWritebackInvalidate
 *     HvlLpWriteMultipleMsr
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlNotifyAcpiReenabled
 *     HvlNotifyAllProcessorsStarted
 *     HvlNotifyDebugDeviceAvailable
 *     HvlNotifyHpetEnabled
 *     HvlNotifyLongSpinWait
 *     HvlNotifyPageHeat
 *     HvlNotifyRootCrashdump
 *     HvlpApplyIoCachePolicy
 *     HvlParkedVirtualProcessors
 *     HvlpCheckTscSync
 *     HvlpCreateRootVirtualProcessor
 *     HvlpDepositPages
 *     HvlpDetermineEnlightenments
 *     HvlpDmaSlowFlushDeviceDomainVaList
 *     HvlpGetLogicalProcessorProperty
 *     HvlpGetVpIndexFromApicId
 *     HvlpInitializePowerStatistics
 *     HvlpInvokeGetPageListHypercall
 *     HvlpLogGuestStateScrubbingStatus
 *     HvlpLogIommuInitStatus
 *     HvlpLpCpuid
 *     HvlpMapStatisticsPage
 *     HvlpQueryExtendedCapabilities
 *     HvlpQueryHypervisorSchedulerType
 *     HvlPrepareForHibernate
 *     HvlpSetPowerProperty
 *     HvlpSetupSchedulerAssist
 *     HvlpSlowAcknowledgePageRequest
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowFlushPasidAddressList
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlpStartLogicalProcessor
 *     HvlpStartVirtualProcessor
 *     HvlpUpdateLpcbIndex
 *     HvlpWithdrawPages
 *     HvlQueryAssociatedProcessors
 *     HvlQueryHypervisorTscAdjustment
 *     HvlQueryNumaDistance
 *     HvlRegisterDeviceId
 *     HvlRequestProcessorHalt
 *     HvlRetargetDeviceInterrupt
 *     HvlSetHpetConfig
 *     HvlSetPartitionProperty
 *     HvlSetQpcBias
 *     HvlSetSystemMachineCheckProperty
 *     HvlSetSystemSleepProperty
 *     HvlSetupPhysicalFaultNotificationQueue
 *     HvlStartBootLogicalProcessors
 *     HvlSwitchVirtualAddressSpace
 *     HvlUnmapDeviceInterrupt
 *     HvlUnmapDmaRanges
 *     HvlWakeVirtualProcessors
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceHvHypercall
 *     HvcallpNoHypervisorPresent
 */

__int64 __fastcall HvcallInitiateHypercall(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  char v7; // r14d^2
  int v8; // r15d
  unsigned __int16 v9; // r12
  __int64 result; // rax
  __int64 v11; // rbx
  _OWORD v12[2]; // [rsp+20h] [rbp-68h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( (BYTE4(xmmword_140FC7B50) & 0x10) != 0 )
  {
    v6 = 1;
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v12, 0xA0000010);
  }
  else
  {
    v6 = 0;
  }
  v7 = BYTE2(a1);
  v8 = a1;
  v9 = a1;
  result = HvcallCodeVa(a1, a2, a3);
  v11 = result;
  if ( v6 )
  {
    EtwTraceHvHypercall((__int64)v12, v9, v7 & 1, v8 < 0);
    return v11;
  }
  return result;
}
