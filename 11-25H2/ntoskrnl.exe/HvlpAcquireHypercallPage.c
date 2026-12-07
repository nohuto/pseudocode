/*
 * XREFs of HvlpAcquireHypercallPage
 * Callers:
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlCollectLivedump
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlEnterSleepState
 *     HvlFlushRangeListTb
 *     HvlGetDeviceCapabilities
 *     HvlGetMicrocodeLatency
 *     HvlGetRootVpSharedPages
 *     HvlGetSystemPasidCapabilities
 *     HvlHvDebuggerPowerHandler
 *     HvlLpReadCpuid
 *     HvlLpWritebackInvalidate
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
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
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmGetPhysicalAddress
 *     RtlpInterlockedPopEntrySList
 */

_QWORD *__fastcall HvlpAcquireHypercallPage(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *HypercallCachedPages; // rbx
  struct _KPRCB *v9; // rbp
  PSLIST_ENTRY v10; // rax
  _SLIST_ENTRY *Next; // rax
  struct _KPRCB *CurrentPrcb; // rax
  int v14; // edx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v18; // al
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  struct _KPRCB *v20; // rax

  HypercallCachedPages = 0LL;
  if ( (a2 & 8) != 0 )
  {
    goto LABEL_14;
  }
  if ( (HvlpFlags & 8) == 0 )
  {
    *(_DWORD *)a1 = 4;
    *(_BYTE *)(a1 + 8) = KeDisableInterrupts();
    *(_DWORD *)(a1 + 12) = a2;
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (a2 & 1) != 0 )
    {
      HypercallCachedPages = CurrentPrcb->HypercallCachedPages;
    }
    else if ( (a2 & 2) != 0 )
    {
      HypercallCachedPages = (char *)CurrentPrcb->HypercallCachedPages + 4096;
    }
    Next = (_SLIST_ENTRY *)HypercallCachedPages[2];
    goto LABEL_5;
  }
  v9 = KeGetCurrentPrcb();
  v10 = RtlpInterlockedPopEntrySList(&v9->HypercallPageList);
  HypercallCachedPages = &v10->Next;
  if ( v10 )
  {
    *(_DWORD *)a1 = 1;
    *(_QWORD *)(a1 + 8) = v9;
    *(_QWORD *)(a1 + 16) = v10;
    Next = v10[1].Next;
LABEL_5:
    *(_QWORD *)(a1 + 24) = Next;
    return HypercallCachedPages;
  }
  if ( (a2 & 4) == 0 )
  {
LABEL_14:
    if ( a3 )
    {
      v14 = -4096;
      v15 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v16 = v15 + a4 - 1;
      HypercallCachedPages = (_QWORD *)(v16 & 0xFFFFFFFFFFFFF000uLL);
      if ( ((v15 ^ v16) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        HypercallCachedPages = (_QWORD *)((a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      *(_DWORD *)a1 = 2;
      CurrentIrql = KeGetCurrentIrql();
      *(_BYTE *)(a1 + 8) = CurrentIrql;
      if ( CurrentIrql < 2u )
      {
        v18 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v14) = 2;
          KiRaiseIrqlProcessIrqlFlags(v18, v14);
        }
      }
      PhysicalAddress = MmGetPhysicalAddress(HypercallCachedPages);
    }
    else
    {
      *(_DWORD *)a1 = 4;
      *(_BYTE *)(a1 + 8) = KeDisableInterrupts();
      *(_DWORD *)(a1 + 12) = a2;
      v20 = KeGetCurrentPrcb();
      if ( (a2 & 1) != 0 )
      {
        HypercallCachedPages = v20->HypercallCachedPages;
      }
      else if ( (a2 & 2) != 0 )
      {
        HypercallCachedPages = (char *)v20->HypercallCachedPages + 4096;
      }
      PhysicalAddress = (PHYSICAL_ADDRESS)HypercallCachedPages[2];
    }
    *(PHYSICAL_ADDRESS *)(a1 + 24) = PhysicalAddress;
    return HypercallCachedPages;
  }
  return 0LL;
}
