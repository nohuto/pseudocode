/*
 * XREFs of ACPIBusIrpSurpriseRemoval
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPIDebugGetIrpText
 *     ACPIFanStopDevice
 *     ACPIInitStopDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalIsReportedMissing
 *     ACPIPepCleanupEpmNotificationSupport
 *     ACPIPepCleanupPlatformNotificationSupport
 *     ACPIThermalStopZone
 *     ACPIWakeDisconnectWakeInterrupts
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 *     IsPciBus
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpSurpriseRemoval(ULONG_PTR a1, _IRP *a2)
{
  unsigned __int8 MinorFunction; // r14
  __int64 DeviceExtension; // rax
  ULONG_PTR v5; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  _DEVICE_OBJECT *v9; // rcx
  __int64 v10; // rsi
  char v11; // bp
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  char *IrpText; // rax
  const char *v16; // r8
  const char *v17; // r10

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = DeviceExtension;
  if ( *(_DWORD *)(DeviceExtension + 368) == 4 )
  {
    a2->IoStatus.Status = -1073741810;
    IofCompleteRequest(a2, 0);
    return 3221225486LL;
  }
  else
  {
    if ( ACPIInternalIsReportedMissing(DeviceExtension) )
    {
      if ( (*(_DWORD *)(v5 + 1008) & 0x20000000) != 0 )
      {
        v8 = *(_QWORD *)(v5 + 792);
        if ( v8 )
        {
          v9 = *(_DEVICE_OBJECT **)(v8 + 784);
          if ( v9 )
          {
            IoInvalidateDeviceRelations(v9, BusRelations);
          }
        }
      }
      v10 = *(_QWORD *)(v5 + 1008) & 0x8000LL;
      v11 = (*(_QWORD *)(v5 + 1008) & 0x8000) != 0;
      if ( IsPciBus(*(_QWORD *)(v5 + 768)) || v10 )
      {
        EnableDisableRegions(*(__int64 **)(v5 + 760), 0, v11);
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
        v12 = *(_QWORD *)(v5 + 1008);
        if ( (v12 & 0x200000000LL) != 0 )
        {
          ACPIFanStopDevice(v5);
        }
        else if ( (v12 & 0x10000000000LL) != 0 )
        {
          ACPIPepCleanupEpmNotificationSupport(v5);
          ACPIPepCleanupPlatformNotificationSupport(v5);
        }
      }
      v13 = *(_DWORD *)(v5 + 1008);
      *(_DWORD *)(v5 + 368) = 5;
      if ( (*(_QWORD *)&v13 & 0x800000LL) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 8), 0xFFFFFFFFFFFFF7FFuLL);
      }
      else
      {
        _InterlockedOr64((volatile signed __int64 *)(v5 + 8), 0x800uLL);
      }
      ACPIInitStopDevice(v5, 1);
      ACPIWakeDisconnectWakeInterrupts((_EX_RUNDOWN_REF *)v5);
      ACPIBuildSurpriseRemovedExtension(v5);
      a2->IoStatus.Status = 0;
      a2->IoStatus.Information = 0LL;
      IofCompleteRequest(a2, 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        IrpText = ACPIDebugGetIrpText(v14, MinorFunction);
        WPP_RECORDER_SF_qsLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xCu,
          0x40u,
          (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
          (char)a2,
          IrpText,
          0,
          v5,
          v17,
          v16);
      }
    }
    else
    {
      if ( (*(_DWORD *)(v5 + 8) & 0x8000000) != 0 )
      {
        ACPIThermalStopZone(v5);
      }
      else
      {
        v7 = *(_QWORD *)(v5 + 1008);
        if ( (v7 & 0x200000000LL) != 0 )
        {
          ACPIFanStopDevice(v5);
        }
        else if ( (v7 & 0x10000000000LL) != 0 )
        {
          ACPIPepCleanupEpmNotificationSupport(v5);
          ACPIPepCleanupPlatformNotificationSupport(v5);
        }
      }
      *(_DWORD *)(v5 + 368) = 0;
      a2->IoStatus.Status = 0;
      IofCompleteRequest(a2, 0);
      ACPIInitStopDevice(v5, 1);
    }
    return 0LL;
  }
}
