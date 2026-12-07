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
  _KEVENT *v7; // rdi
  int v8; // edi
  __int64 v9; // rcx
  const char *v10; // r8
  const char *v11; // rdx
  unsigned __int16 v12; // r9
  __int64 v13; // rcx
  char *IrpText; // rax
  const char *v15; // r8
  const char *v16; // r10

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  v6 = DeviceExtension;
  v7 = (_KEVENT *)(DeviceExtension + 344);
  if ( !*(_DWORD *)(DeviceExtension + 192) )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(DeviceExtension + 184));
    KeInitializeEvent(v7, NotificationEvent, 1u);
  }
  *(_DWORD *)(v6 + 316) = 0;
  *(_DWORD *)(v6 + 192) = 0x10000000;
  *(_DWORD *)(v6 + 312) = 1;
  *(_QWORD *)(v6 + 224) = v6 + 216;
  *(_QWORD *)(v6 + 216) = v6 + 216;
  *(_QWORD *)(v6 + 240) = v6 + 232;
  *(_QWORD *)(v6 + 232) = v6 + 232;
  *(_QWORD *)(v6 + 248) = AMLIGetNamedChild(*(__int64 **)(v6 + 760), 1414743647);
  KeClearEvent(v7);
  v8 = ACPIInternalSetDeviceInterface(PhysicalDeviceObject, &GUID_DEVICE_FAN);
  if ( v8 >= 0 )
  {
    v8 = ACPIInternalSetDeviceInterface(PhysicalDeviceObject, &GUID_DEVINTERFACE_THERMAL_COOLING);
    if ( v8 >= 0 )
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
      v8 = 0;
      a2->IoStatus.Status = 0;
      a2->IoStatus.Information = 0LL;
      IofCompleteRequest(a2, 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        IrpText = ACPIDebugGetIrpText(*(_QWORD *)(v6 + 8), MinorFunction);
        WPP_RECORDER_SF_qsLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0xCu,
          (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          (char)a2,
          IrpText,
          0,
          v6,
          v15,
          v16);
      }
      ACPIFanLoop(v6, 0x10000000, 0x20000000);
    }
    else
    {
      v13 = *(_QWORD *)(v6 + 8);
      v10 = byte_1400753D8;
      v11 = byte_1400753D8;
      if ( (v13 & 0x200000000000LL) != 0 )
      {
        v10 = *(const char **)(v6 + 608);
        if ( (v13 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v6 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 11;
        goto LABEL_9;
      }
    }
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 8);
    v10 = byte_1400753D8;
    v11 = byte_1400753D8;
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(v6 + 608);
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v11 = *(const char **)(v6 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 10;
LABEL_9:
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x10u,
        v12,
        (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
        v8,
        v6,
        v10,
        v11);
    }
  }
  return (unsigned int)v8;
}
