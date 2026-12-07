/*
 * XREFs of ACPIBusIrpRemoveDevice
 * Callers:
 *     ACPIEcRemoveDevice
 * Callees:
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPIFanStopDevice
 *     ACPIInitDeleteChildDeviceList
 *     ACPIInitResetDeviceExtension
 *     ACPIInitStopDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIPepCleanupEpmNotificationSupport
 *     ACPIPepCleanupPlatformNotificationSupport
 *     ACPIThermalStopZone
 *     ACPIWakeDisconnectWakeInterrupts
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 *     IsPciBus
 *     PcisuppReleasePciInterfaces
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpRemoveDevice(ULONG_PTR a1, _IRP *a2)
{
  unsigned int MinorFunction; // r14d
  __int64 DeviceExtension; // rax
  ULONG_PTR v5; // rbx
  __int64 v6; // rax
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v11; // rsi
  char v12; // bp
  __int64 v13; // rcx
  __int64 v14; // rax
  const char *v15; // rcx
  const char *v16; // rdx
  __int64 v17; // rax

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = DeviceExtension;
  if ( (*(_DWORD *)(DeviceExtension + 1120) & 0x20000000) != 0 )
  {
    v6 = *(_QWORD *)(DeviceExtension + 792);
    if ( v6 )
    {
      v7 = *(_DEVICE_OBJECT **)(v6 + 784);
      if ( v7 )
      {
        IoInvalidateDeviceRelations(v7, BusRelations);
      }
    }
  }
  if ( (AcpiOverrideAttributes & 0x80000) == 0 && (*(_DWORD *)(v5 + 8) & 0x180) == 0x100LL && !*(_DWORD *)(v5 + 368) )
  {
    *(_DWORD *)(v5 + 368) = 5;
    ACPIBuildSurpriseRemovedExtension((_QWORD *)v5);
  }
  v8 = *(_QWORD *)(v5 + 8);
  if ( (v8 & 0x100) != 0 )
  {
    if ( *(_DWORD *)(v5 + 368) == 4 )
    {
      a2->IoStatus.Status = -1073741810;
      IofCompleteRequest(a2, 0);
      return 3221225486LL;
    }
    if ( (v8 & 0x80u) == 0LL )
    {
      v11 = *(_QWORD *)(v5 + 1120) & 0x8000LL;
      v12 = (*(_QWORD *)(v5 + 1120) & 0x8000) != 0;
      if ( IsPciBus(*(_QWORD *)(v5 + 768)) || v11 )
      {
        EnableDisableRegions(*(__int64 **)(v5 + 760), 0, v12);
      }
      if ( (*(_DWORD *)(v5 + 8) & 0x1000LL) != 0 )
      {
        EnableDisableIPMIRegions(*(__int64 **)(v5 + 760), 0);
      }
      if ( (*(_DWORD *)(v5 + 8) & 0x8000000) != 0 )
      {
        ACPIThermalStopZone(v5);
      }
      else
      {
        v13 = *(_QWORD *)(v5 + 1120);
        if ( (v13 & 0x200000000LL) != 0 )
        {
          ACPIFanStopDevice(v5);
        }
        else if ( (v13 & 0x10000000000LL) != 0 )
        {
          ACPIPepCleanupPlatformNotificationSupport(v5);
          ACPIPepCleanupEpmNotificationSupport(v5);
        }
      }
      ACPIInitStopDevice(v5, 1);
    }
    if ( (*(_DWORD *)(v5 + 8) & 0x2000000) != 0 )
    {
      if ( _interlockedbittestandreset((volatile signed __int32 *)(v5 + 188), 0) )
      {
        ExFreePoolWithTag(*(PVOID *)(v5 + 192), 0);
        *(_QWORD *)(v5 + 192) = 0LL;
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)(v5 + 192), 0) )
      {
        ExFreePoolWithTag(*(PVOID *)(v5 + 200), 0);
        *(_QWORD *)(v5 + 200) = 0LL;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 184), 0, 0) & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)(v5 + 248), 0, 0);
        KeWaitForSingleObject(*(PVOID *)(v5 + 296), Executive, 0, 0, 0LL);
        ObfDereferenceObject(*(PVOID *)(v5 + 296));
      }
    }
    ACPIInitDeleteChildDeviceList(v5);
    ACPIWakeDisconnectWakeInterrupts((_EX_RUNDOWN_REF *)v5);
    *(_DWORD *)(v5 + 368) = 4;
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 0LL;
    IofCompleteRequest(a2, 0);
    v14 = *(_QWORD *)(v5 + 8);
    v15 = byte_1400753D8;
    v16 = byte_1400753D8;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v15 = *(const char **)(v5 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v16 = *(const char **)(v5 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = MinorFunction;
      if ( MinorFunction >= 0x1A )
      {
        v17 = 26LL;
      }
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xCu,
        0x39u,
        (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
        (char)a2,
        ACPIDispatchPnpTableNames[v17],
        0,
        v5,
        v15,
        v16);
    }
    ACPIInitResetDeviceExtension(v5);
  }
  else
  {
    if ( (v8 & 0x1000) != 0 )
    {
      EnableDisableIPMIRegions(*(__int64 **)(v5 + 760), 0);
    }
    *(_DWORD *)(v5 + 368) = 0;
    ACPIInitDeleteChildDeviceList(v5);
    if ( (*(_DWORD *)(v5 + 8) & 0x2000000) != 0 )
    {
      PcisuppReleasePciInterfaces((_QWORD *)v5);
    }
    if ( (*(_DWORD *)(v5 + 8) & 0x8000000) != 0 )
    {
      ACPIThermalStopZone(v5);
    }
    else
    {
      v9 = *(_QWORD *)(v5 + 1120);
      if ( (v9 & 0x200000000LL) != 0 )
      {
        ACPIFanStopDevice(v5);
      }
      else if ( (v9 & 0x10000000000LL) != 0 )
      {
        ACPIPepCleanupEpmNotificationSupport(v5);
        ACPIPepCleanupPlatformNotificationSupport(v5);
      }
    }
    a2->IoStatus.Status = 0;
    IofCompleteRequest(a2, 0);
    ACPIInitStopDevice(v5, 1);
  }
  return 0LL;
}
