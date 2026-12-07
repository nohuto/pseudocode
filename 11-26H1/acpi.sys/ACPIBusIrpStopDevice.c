/*
 * XREFs of ACPIBusIrpStopDevice
 * Callers:
 *     ACPIEcStopDevice
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIFanStopDevice
 *     ACPIInitStopDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIPepCleanupEpmNotificationSupport
 *     ACPIPepCleanupPlatformNotificationSupport
 *     ACPIThermalReleaseCoolingInterfaces
 *     ACPIThermalStopZone
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 *     EnableDisableRegionSpacesForDevice
 *     IsPciBus
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpStopDevice(ULONG_PTR a1, _IRP *a2)
{
  unsigned __int8 MinorFunction; // r14
  __int64 DeviceExtension; // rbx
  int v5; // eax
  __int64 v6; // rdi
  char v7; // si
  __int64 v8; // rcx
  __int64 v9; // rcx
  char *IrpText; // rax
  const char *v11; // r8
  const char *v12; // r10

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = *(_DWORD *)(DeviceExtension + 368);
  if ( v5 != 1 )
  {
    if ( v5 == 3 && (*(_DWORD *)(DeviceExtension + 668) & 0x300) != 0 )
    {
      EnableDisableRegionSpacesForDevice(DeviceExtension, 0);
    }
    *(_DWORD *)(DeviceExtension + 368) = *(_DWORD *)(DeviceExtension + 372);
  }
  ACPIThermalReleaseCoolingInterfaces(DeviceExtension);
  v6 = *(_QWORD *)(DeviceExtension + 1008) & 0x8000LL;
  v7 = (*(_QWORD *)(DeviceExtension + 1008) & 0x8000) != 0;
  if ( IsPciBus(*(_QWORD *)(DeviceExtension + 768)) || v6 )
  {
    EnableDisableRegions(*(__int64 **)(DeviceExtension + 760), 0, v7);
  }
  if ( (*(_DWORD *)(DeviceExtension + 8) & 0x1000LL) != 0 )
  {
    EnableDisableIPMIRegions(*(__int64 **)(DeviceExtension + 760), 0);
  }
  if ( (*(_DWORD *)(DeviceExtension + 8) & 0x8000000) != 0 )
  {
    ACPIThermalStopZone(DeviceExtension);
  }
  else
  {
    v8 = *(_QWORD *)(DeviceExtension + 1008);
    if ( (v8 & 0x200000000LL) != 0 )
    {
      ACPIFanStopDevice(DeviceExtension);
    }
    else if ( (v8 & 0x10000000000LL) != 0 )
    {
      ACPIPepCleanupEpmNotificationSupport(DeviceExtension);
      ACPIPepCleanupPlatformNotificationSupport(DeviceExtension);
    }
  }
  *(_DWORD *)(DeviceExtension + 368) = 0;
  a2->IoStatus.Status = 0;
  IofCompleteRequest(a2, 0);
  ACPIInitStopDevice(DeviceExtension, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v9, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x3Fu,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      IrpText,
      0,
      DeviceExtension,
      v12,
      v11);
  }
  return 0LL;
}
