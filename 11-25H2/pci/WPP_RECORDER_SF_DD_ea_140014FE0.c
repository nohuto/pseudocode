/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x140014FE0
 * Callers:
 *     ExpressPortObffEnable @ 0x1400087C8 (ExpressPortObffEnable.c)
 *     PciConnectDevice @ 0x140009728 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciStallForPowerChange @ 0x14000AF50 (PciStallForPowerChange.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     ExpressPortObffDisable @ 0x140013F64 (ExpressPortObffDisable.c)
 *     PciReconnectDevice @ 0x140018C8C (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1400265A8 (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x1400278B8 (PciSetHardwarePowerStateLogError.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x140055A40 (PciCfgCaptureVcCapabilitySize.c)
 *     PciConstructUsb4PowerDependency @ 0x1400564A4 (PciConstructUsb4PowerDependency.c)
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciReserveUsb4PowerDependency @ 0x1400581A8 (PciReserveUsb4PowerDependency.c)
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     PciAttemptDisconnectDevice @ 0x140058D7C (PciAttemptDisconnectDevice.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x140066F6C (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1400671C8 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x140067418 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciProcessInterruptDescriptor @ 0x140076178 (PciProcessInterruptDescriptor.c)
 *     PciFixupBridgeBusNumbers @ 0x1400766FC (PciFixupBridgeBusNumbers.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1400769CC (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x140077218 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     ExpressInitializeLtrValue @ 0x140083344 (ExpressInitializeLtrValue.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
