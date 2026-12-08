/*
 * XREFs of PciGetDriverProxyEndpoint
 * Callers:
 *     BusPowerRegisterPep
 *     ExpressBridgeRegisterDeviceForAspmCallbacks
 *     ExpressBridgeStart
 *     ExpressLinkQuiescentInterface_Constructor
 *     ExpressPcInitWorkQueue
 *     ExpressPortExitLinkQuiescentMode
 *     ExpressProcessAerCapability
 *     ExpressProcessNewDownstreamSwitchPortBridge
 *     ExpressProcessNewRootPortBridge
 *     ExpressRootPortConnectInterrupt
 *     ExpressRootPortInterface_Constructor
 *     PciAgpTargetInterface_Constructor
 *     PciArbiter_Constructor
 *     PciAtsInterface_Constructor
 *     PciBridgeInterface_Constructor
 *     PciBridgeQueryFpgaControlInterface
 *     PciBusInterface_Constructor
 *     PciCallDownIrpStack
 *     PciCardbusInterface_Constructor
 *     PciCrashdumpFunctions_Constructor
 *     PciCreateHotPlugController
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor
 *     PciD3ColdSupportInterface_Constructor
 *     PciDevice_Start
 *     PciDeviceConstructNpemInterface
 *     PciDevicePresentInterface_Constructor
 *     PciDeviceResetInterface_Constructor
 *     PciDeviceStartWorker
 *     PciFpbResourceUpdateInterface_Constructor
 *     PciIommuBusInterface_Constructor
 *     PciLegacyDeviceInterface_Constructor
 *     PciLinkConfig_Constructor
 *     PciLocationInterface_Constructor
 *     PciMsiXInterface_Constructor
 *     PciNativeIdeInterface_Constructor
 *     PciPmeInterface_Constructor
 *     PciProcessNewDevice
 *     PciPtmControlInterface_Constructor
 *     PciRcecInterface_Constructor
 *     PciRcecProcessStartResources
 *     PciReadRomImage
 *     PciReenumerateSelfInterface_Constructor
 *     PciReserveUsb4PowerDependency
 *     PciRootInitializePmeDispatcher
 *     PciRootInitializePmeDispatcherLegacy
 *     PciRootInitializePmeEvent
 *     PciRoutingInterface_Constructor
 *     PciSdevIdentifierInterface_Constructor
 *     PciSecurityInterface_Constructor
 *     PciSynchronizedUnlinkDeviceFromParent
 *     PciThermalInterface_Constructor
 *     PciVirtualization_Constructor
 *     Usb4AddPoFxRelation
 *     Usb4RegisterDriverCallback
 * Callees:
 *     <none>
 */

void __fastcall PciGetDriverProxyEndpoint(_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *a1, __int64 a2)
{
  a1->WorkerRoutine = (PDRIVER_PROXY_HOTSWAP_WORKER_ROUTINE)a2;
}
