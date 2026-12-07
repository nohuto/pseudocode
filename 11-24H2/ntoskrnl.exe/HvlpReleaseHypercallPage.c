/*
 * XREFs of HvlpReleaseHypercallPage
 * Callers:
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlCollectLivedump
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlEnterSleepState
 *     HvlFlushRangeListTb
 *     HvlGetDeviceCapabilities
 *     HvlGetGpaPagesAccessState
 *     HvlGetRootVpSharedPages
 *     HvlGetSparseGpaPagesAccessState
 *     HvlGetSystemPasidCapabilities
 *     HvlHvDebuggerPowerHandler
 *     HvlLpReadCpuid
 *     HvlLpWritebackInvalidate
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlNotifyAcpiReenabled
 *     HvlNotifyAllProcessorsStarted
 *     HvlNotifyDebugDeviceAvailable
 *     HvlNotifyHpetEnabled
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
 *     HvlPrepareForSecureHibernate
 *     HvlpSecureFlushLargeRangeList
 *     HvlpSetupSchedulerAssist
 *     HvlpSlowAcknowledgePageRequest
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
 *     HvlRetargetDeviceInterrupt
 *     HvlSetHpetConfig
 *     HvlSetPartitionProperty
 *     HvlSetSystemMachineCheckProperty
 *     HvlSetSystemSleepProperty
 *     HvlSetupPhysicalFaultNotificationQueue
 *     HvlStartBootLogicalProcessors
 *     HvlUnmapDeviceInterrupt
 *     HvlUnmapDmaRanges
 *     HvlWakeVirtualProcessors
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall HvlpReleaseHypercallPage(unsigned int *a1)
{
  __int64 result; // rax
  __int64 HypercallCachedPages; // rdx
  _SLIST_ENTRY *v3; // rdx
  unsigned __int64 v4; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v6; // r8d
  _DWORD *SchedulerAssist; // r8
  int v8; // ett

  result = *a1;
  HypercallCachedPages = 0LL;
  if ( (result & 1) != 0 )
  {
    v3 = (_SLIST_ENTRY *)*((_QWORD *)a1 + 2);
    v3[1].Next = (_SLIST_ENTRY *)*((_QWORD *)a1 + 3);
    return (__int64)RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)a1 + 1) + 35776LL), v3);
  }
  else if ( (result & 2) != 0 )
  {
    v4 = *((unsigned __int8 *)a1 + 8);
    if ( (unsigned __int8)v4 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(HypercallCachedPages) = *((_BYTE *)a1 + 8);
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), HypercallCachedPages);
      }
      __writecr8(v4);
    }
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v6 = a1[3];
    if ( (v6 & 1) != 0 )
    {
      HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages;
    }
    else if ( (v6 & 2) != 0 )
    {
      HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages + 4096;
    }
    result = *((_QWORD *)a1 + 3);
    *(_QWORD *)(HypercallCachedPages + 16) = result;
    if ( *((_BYTE *)a1 + 8) )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        LODWORD(result) = *SchedulerAssist;
        do
        {
          v8 = result;
          result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
        }
        while ( v8 != (_DWORD)result );
        if ( (result & 0x200000) != 0 )
        {
          result = KiRemoveSystemWorkPriorityKick();
        }
      }
      _enable();
    }
  }
  return result;
}
