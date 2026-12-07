/*
 * XREFs of Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExpressBridgeEnqueuePassivePmeWorkItem
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus
 *     ExpressDestroyVirtualBridge
 *     ExpressProcessNewRootPortBridge
 *     PciAddDevice
 *     PciBus_GenericWakePower
 *     PciBus_LeavingS0DxDisarming
 *     PciBus_PoFxActive
 *     PciBus_PoFxDripsWatchdogCallback
 *     PciBus_Remove
 *     PciBus_S0D0
 *     PciBus_SignalWorkerRetireD0Irps
 *     PciBus_StirringDisarmed
 *     PciBus_WaitWakeCompletion
 *     PciBus_WakeStateM
 *     PciDestroyRootBus
 *     PciFpbArbMem_ValidateDecodingUpstream
 *     PciMemoryArbiter_TestAllocation
 *     PciProcessNewRootBus
 *     RootPmeEventDispatcher
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback
 */

__int64 Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PCI_SplitPowerManagementThreads__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_PCI_SplitPowerManagementThreads__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_featureState,
             3);
  }
}
