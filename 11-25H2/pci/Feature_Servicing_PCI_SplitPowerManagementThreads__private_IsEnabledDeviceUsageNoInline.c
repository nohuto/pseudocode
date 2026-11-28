/*
 * XREFs of Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C
 * Callers:
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x140015AD8 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 *     PciBus_GenericWakePower @ 0x140015C6C (PciBus_GenericWakePower.c)
 *     PciBus_PoFxActive @ 0x14001EA50 (PciBus_PoFxActive.c)
 *     PciBus_PoFxDripsWatchdogCallback @ 0x14001EBE0 (PciBus_PoFxDripsWatchdogCallback.c)
 *     PciBus_StirringDisarmed @ 0x14001ED50 (PciBus_StirringDisarmed.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x14001EDCC (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x14001EEF0 (PciBus_WaitWakeCompletion.c)
 *     ExpressDestroyVirtualBridge @ 0x14001FB28 (ExpressDestroyVirtualBridge.c)
 *     RootPmeEventDispatcher @ 0x14001FFE0 (RootPmeEventDispatcher.c)
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciBus_LeavingS0DxDisarming @ 0x140024FF0 (PciBus_LeavingS0DxDisarming.c)
 *     PciBus_S0D0 @ 0x140025640 (PciBus_S0D0.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus @ 0x140029A18 (ExpressBridgeEnqueuePassivePmeWorkItemWithStatus.c)
 *     PciDestroyRootBus @ 0x140030E48 (PciDestroyRootBus.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x14005CD88 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciProcessNewRootBus @ 0x1400652CC (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootPortBridge @ 0x140079BF4 (ExpressProcessNewRootPortBridge.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1400865B0 (PciMemoryArbiter_TestAllocation.c)
 *     PciAddDevice @ 0x140086AC0 (PciAddDevice.c)
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback @ 0x140022454 (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PCI_SplitPowerManagementThreads__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PCI_SplitPowerManagementThreads__private_featureState & 1;
  else
    return Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_featureState,
             3LL);
}
