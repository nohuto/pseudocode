/*
 * XREFs of WPP_RECORDER_SF_d
 * Callers:
 *     BusPowerUnregisterPep
 *     PciAddDevice
 *     PciBus_PowerDereference
 *     PciBus_QueryDeviceRelations
 *     PciBus_SendD0Unlocked
 *     PciBus_SendDx
 *     PciBus_SendWWPassive
 *     PciBusGetNextSlotNumber
 *     PciDebugDumpHotPlugAction
 *     PciDispatchPnpPower
 *     PciEvaluateDsmMethodForLtr
 *     PciEvaluateDsmMethodForObff
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciKsrInitialize
 *     PciKsrRestorePersistentContext
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth
 *     PciRpDelayHandleAerInterrupt
 *     PciScanBus
 *     PciSetMinRequestedLinkSpeed
 *     PciThermalInterfacePassiveCoolingCallback
 *     VmProxyAddPath
 *     VmProxyAddRemovePath
 *     VmProxyClearPath
 *     VmProxyGetDeviceLocationString
 *     VmProxyRemovePath
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_d(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // eax
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}
