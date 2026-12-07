/*
 * XREFs of ACPIFanStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIFanLoop
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetDeviceInterface
 *     ACPIRegisterForDeviceNotifications
 *     ACPIThermalAcquireCoolingInterfaces
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFanStartDevice(PDEVICE_OBJECT PhysicalDeviceObject, _IRP *a2)
{
  unsigned __int8 MinorFunction; // r14
  __int64 DeviceExtension; // rax
  __int64 v6; // rbx
  int v7; // edi
  char v8; // r11
  const char *v9; // r8
  const char *v10; // r10
  __int64 v11; // rdx
  USHORT v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *IrpText; // rax
  const char *v16; // r8
  const char *v17; // r10
  char v18; // r11

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  v6 = DeviceExtension;
  if ( !*(_DWORD *)(DeviceExtension + 192) )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(DeviceExtension + 184));
    KeInitializeEvent((PRKEVENT)(v6 + 344), NotificationEvent, 1u);
  }
  *(_DWORD *)(v6 + 192) = 0x10000000;
  *(_QWORD *)(v6 + 312) = 1LL;
  *(_QWORD *)(v6 + 224) = v6 + 216;
  *(_QWORD *)(v6 + 216) = v6 + 216;
  *(_QWORD *)(v6 + 240) = v6 + 232;
  *(_QWORD *)(v6 + 232) = v6 + 232;
  *(_QWORD *)(v6 + 248) = AMLIGetNamedChild(*(__int64 **)(v6 + 760), 1414743647);
  KeClearEvent((PRKEVENT)(v6 + 344));
  v7 = ACPIInternalSetDeviceInterface(PhysicalDeviceObject, &GUID_DEVICE_FAN);
  if ( v7 >= 0 )
  {
    v7 = ACPIInternalSetDeviceInterface(PhysicalDeviceObject, &GUID_DEVINTERFACE_THERMAL_COOLING);
    if ( v7 >= 0 )
    {
      ACPIRegisterForDeviceNotifications(*(_QWORD *)(v6 + 768), (__int64)ACPIFanEvent, *(_QWORD *)(v6 + 768));
      *(_DWORD *)(v6 + 368) = 2;
      ACPIDeviceInternalDeviceRequest(
        (_QWORD *)v6,
        4LL,
        (void (__fastcall *)(__int64, __int64, __int64))ACPIFanPowerCallback,
        0LL,
        0);
      ACPIThermalAcquireCoolingInterfaces(v6);
      ACPIFanPrepareImpactZoneSupport(v6);
      v7 = 0;
      a2->IoStatus.Status = 0;
      a2->IoStatus.Information = 0LL;
      IofCompleteRequest(a2, 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        IrpText = ACPIDebugGetIrpText(v14, MinorFunction);
        WPP_RECORDER_SF_qsLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0xCu,
          (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          (char)a2,
          IrpText,
          0,
          v18,
          v16,
          v17);
      }
      ACPIFanLoop(v6, 0x10000000, 0x20000000);
    }
    else
    {
      v8 = 0;
      v9 = byte_140073290;
      v10 = byte_140073290;
      if ( v6 )
      {
        v13 = *(_QWORD *)(v6 + 8);
        v8 = v6;
        if ( (v13 & 0x200000000000LL) != 0 )
        {
          v9 = *(const char **)(v6 + 608);
          if ( (v13 & 0x400000000000LL) != 0 )
          {
            v10 = *(const char **)(v6 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 11;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v8 = 0;
    v9 = byte_140073290;
    v10 = byte_140073290;
    if ( v6 )
    {
      v11 = *(_QWORD *)(v6 + 8);
      v8 = v6;
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v9 = *(const char **)(v6 + 608);
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v10 = *(const char **)(v6 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 10;
LABEL_10:
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x10u,
        v12,
        (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
        v7,
        v8,
        v9,
        v10);
    }
  }
  return (unsigned int)v7;
}
