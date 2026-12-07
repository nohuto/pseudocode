/*
 * XREFs of PciAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExpressDestroyVirtualBridge
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     PciAddBusToTree
 *     PciBusGetSecondaryInterface
 *     PciCreateControlDevice
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit
 *     PciEvaluateDsmMethodForDelayOnSxResume
 *     PciFindDeviceInTree
 *     PciFpgaControlInit
 *     PciGetBusHackFlags
 *     PciGetHPPParameters
 *     PciGetHPXParameters
 *     PciGetRootBusNumbersFromBootConfig
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciIsDeviceFeatureEnabled
 *     PciIsExternalFacingPort
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 *     PciIsHotplugInD3Supported
 *     PciProcessNewBridgedBus
 *     PciProcessNewRootBus
 *     PciRcecAddDevice
 *     PciRemoveBusFromTree
 *     PciSendPnpIrp
 *     PciUpdateLegacyHardwareDescription
 *     RtlStringCbPrintfA
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall PciAddDevice(PDRIVER_OBJECT DriverObject, _DEVICE_OBJECT *a2)
{
  int v4; // r15d
  int BusHackFlags; // ebx
  _IO_WORKITEM *WorkItem; // r12
  _DWORD *DeviceExtension; // rdi
  _DWORD *v9; // rax
  __int64 v10; // rcx
  signed __int32 v11; // r14d
  PVOID *v12; // r13
  PDEVICE_OBJECT v13; // rax
  RECORDER_LOG Default; // rax
  __int64 v15; // rbx
  bool v16; // zf
  int *v17; // rbx
  _IO_REMOVE_LOCK *v18; // rsi
  int v19; // eax
  __int64 v20; // rax
  void (__fastcall *v21)(_QWORD, char *); // rax
  _DWORD *v22; // rbx
  _DWORD *v23; // rsi
  RECORDER_LOG v24; // rax
  _DEVICE_OBJECT *v25; // rcx
  __int64 v26; // rax
  char *v27; // rcx
  _QWORD *v28; // rcx
  RECORDER_LOG v29; // rdx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-B1h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-A9h]
  char v32; // [rsp+40h] [rbp-99h] BYREF
  bool v33; // [rsp+41h] [rbp-98h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v35; // [rsp+50h] [rbp-89h] BYREF
  _IO_REMOVE_LOCK *v36; // [rsp+58h] [rbp-81h] BYREF
  __int64 v37; // [rsp+60h] [rbp-79h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v39[9]; // [rsp+70h] [rbp-69h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+B8h] [rbp-21h] BYREF

  v33 = 0;
  DeviceRegKey = 0LL;
  memset(v39, 0, sizeof(v39));
  v36 = 0LL;
  v35 = 0;
  SourceDevice = 0LL;
  v37 = 0LL;
  memset(&CreateParams, 0, sizeof(CreateParams));
  PciFindDeviceInTree((__int64)a2, (__int64 *)&v36, &v35, &v37);
  v4 = 8;
  if ( v37 && *(_BYTE *)(v37 + 45) == 8 && *(_BYTE *)(v37 + 46) == 7 )
  {
    return PciRcecAddDevice(v36, v35, DriverObject, a2);
  }
  BusHackFlags = IoCreateDevice(DriverObject, 0x768u, 0LL, FILE_DEVICE_BUS_EXTENDER, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 )
  {
    return (unsigned int)BusHackFlags;
  }
  WorkItem = IoAllocateWorkItem(SourceDevice);
  if ( !WorkItem )
  {
LABEL_106:
    if ( SourceDevice )
    {
      IoDeleteDevice(SourceDevice);
    }
    if ( WorkItem )
    {
      IoFreeWorkItem(WorkItem);
    }
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x768uLL);
  *((_QWORD *)DeviceExtension + 8) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 33) = SourceDevice;
  *((_QWORD *)DeviceExtension + 35) = a2;
  DeviceExtension[89] = 1;
  DeviceExtension[156] = 12;
  KeInitializeEvent((PRKEVENT)DeviceExtension + 7, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 8, SynchronizationEvent, 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 70);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 71);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 72);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 73);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 25, NotificationEvent, 0);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 1, 0x42696350u, 0, 0, 0x20u);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 346), 0x57696350u, 0, 0, 0x20u);
  }
  KeInitializeEvent((PRKEVENT)DeviceExtension + 55, SynchronizationEvent, 1u);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = DeviceExtension + 354;
    v10 = 12LL;
    do
    {
      *((_QWORD *)v9 + 3) = DeviceExtension;
      *((_QWORD *)v9 + 1) = v9;
      *(_QWORD *)v9 = v9;
      v9[8] = 11;
      v9 += 10;
      --v10;
    }
    while ( v10 );
  }
  else
  {
    *((_QWORD *)DeviceExtension + 67) = DeviceExtension + 132;
    *((_QWORD *)DeviceExtension + 66) = DeviceExtension + 132;
    *((_QWORD *)DeviceExtension + 69) = DeviceExtension + 136;
    *((_QWORD *)DeviceExtension + 68) = DeviceExtension + 136;
  }
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    DeviceExtension[412] = 10;
    DeviceExtension[462] = 10;
  }
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogIdentifierAppendValueSet = 0;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 4096;
  v11 = _InterlockedIncrement(&dword_140044918);
  RtlStringCbPrintfA(CreateParams.LogIdentifier, 0x10uLL, "FDO %x - PNP", v11);
  v12 = (PVOID *)(DeviceExtension + 220);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)DeviceExtension + 110);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_93;
  }
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogIdentifierAppendValueSet = 0;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 4096;
  RtlStringCbPrintfA(CreateParams.LogIdentifier, 0x10uLL, "FDO %x - P&W", v11);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)DeviceExtension + 111);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_93;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_q(*v12, 4u, 2u, 0xAu, (LPGUID)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids, a2);
  }
  v13 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)DeviceExtension + 34) = v13;
  if ( !v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xBu, (LPGUID)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids, a2);
    }
    BusHackFlags = -1073741810;
    goto LABEL_93;
  }
  *((_QWORD *)DeviceExtension + 92) |= 0x100uLL;
  DeviceExtension[164] = 1;
  *(_QWORD *)(DeviceExtension + 1) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x800000uLL);
  BusHackFlags = PciGetBusHackFlags((__int64)DeviceExtension, DeviceExtension + 188);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_93;
  }
  v15 = v37;
  if ( v37 && (unsigned int)PciIsDeviceFeatureEnabled(v37, L"BridgeUseNativeWakeInfo") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v15 + 1688), 0x8000000000000uLL);
  }
  v16 = (PciSystemWideHackFlags & 0x4000) == 0;
  v17 = DeviceExtension + 99;
  DeviceExtension[99] = 0;
  if ( v16 )
  {
    LOWORD(v39[0]) = 2075;
    v39[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
    LODWORD(v39[2]) = 65608;
    v39[3] = DeviceExtension + 224;
    v39[4] = 0LL;
    if ( (int)PciSendPnpIrp(a2, (__int64)v39) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 117))(
           *((_QWORD *)DeviceExtension + 113),
           1LL,
           DeviceExtension + 99) < 0 )
    {
      *v17 = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 2LL);
  v18 = v36;
  if ( !v36 )
  {
    BusHackFlags = PciProcessNewRootBus((__int64)DeviceExtension);
    if ( BusHackFlags >= 0 )
    {
      v22 = DeviceExtension + 74;
      v23 = DeviceExtension + 73;
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 17), DeviceExtension + 73, DeviceExtension + 74);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 17) + 96LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL), 0, (unsigned __int8)DeviceExtension[73] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (unsigned __int8)*v22 + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 80LL) - (unsigned __int8)*v22 - 1);
      if ( RtlAreBitsClear(
             (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
             (unsigned __int8)*v23,
             DeviceExtension[74] - *v23 + 1)
        || (PciSystemWideHackFlags & 8) != 0 )
      {
        RtlSetBits(
          (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
          (unsigned __int8)*v23,
          (unsigned __int8)*v22 - (unsigned __int8)*v23 + 1);
        if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 1632LL) & 1) == 0 )
        {
          if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_DEVICE_OBJECT **)DeviceExtension + 33), &v33) < 0 || v33 )
          {
            _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1632LL), 2u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1632LL), 0xFFFFFFFD);
          }
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1632LL), 1u);
        }
        PciAddBusToTree(DeviceExtension, 0LL);
        goto LABEL_71;
      }
      BusHackFlags = -1073741823;
    }
LABEL_93:
    v25 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v25 )
    {
      IoDetachDevice(v25);
    }
    v26 = *((_QWORD *)DeviceExtension + 18);
    if ( v26 )
    {
      v27 = *(char **)(v26 + 1008);
      if ( v27 )
      {
        ExpressDestroyVirtualBridge(v27);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 1008LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 18), 'BicP');
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v28 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v28 && (_DWORD *)v28[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v28, 'BicP');
      *((_QWORD *)DeviceExtension + 17) = 0LL;
    }
    if ( *v12 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, (RECORDER_LOG)*v12);
    }
    v29 = (RECORDER_LOG)*((_QWORD *)DeviceExtension + 111);
    if ( v29 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v29);
    }
    goto LABEL_106;
  }
  if ( !*v17 )
  {
    v19 = 1;
    if ( v36[12].Common.RemoveEvent.Header.SignalState > 1 )
    {
      v19 = 4;
    }
    *v17 = v19;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)&v18[4].Common.RemoveEvent.Header.Lock;
  PciAddBusToTree(DeviceExtension, (__int64)v18);
  BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v35);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_89;
  }
  if ( (*(_QWORD *)&v18[23].Common.Removed & 0x2000000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x2000000000uLL);
  }
  if ( (*(_QWORD *)&v18[23].Common.Removed & 0x800000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x800000000uLL);
  }
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x2000000uLL);
  }
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x80000000uLL);
    v20 = *((_QWORD *)DeviceExtension + 13);
    if ( v20 && !*(_QWORD *)(v20 + 144) )
    {
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    }
    v21 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 118);
    v32 = 0;
    if ( v21 )
    {
      v21(*((_QWORD *)DeviceExtension + 113), &v32);
      if ( v32 )
      {
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x200000000uLL);
      }
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 1048LL) && PciIsExternalFacingPort((__int64)DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 1048LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                              + 18)
                                                                                            + 1040LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x20000000uLL);
    *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x400000uLL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LODWORD(DeviceObject) = v36[9].Common.IoCount;
    WPP_RECORDER_SF_qD(
      *v12,
      4u,
      2u,
      0xCu,
      (LPGUID)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
LABEL_71:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
  {
    PciGetHPPParameters((__int64)DeviceExtension);
  }
  if ( DeviceExtension[72] != 3
    || (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 4) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0
    && (TestOscOverride & 4) == 0
    || !*((_QWORD *)DeviceExtension + 18) )
  {
    v4 = 11;
  }
  DeviceExtension[158] = v4;
  RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 19, DeviceExtension + 80, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 19);
  RtlSetBits((PRTL_BITMAP)DeviceExtension + 19, 0, (unsigned __int8)DeviceExtension[73] + 1);
  if ( (DeviceExtension[73] & 0xFFFF00) == 0 )
  {
    BusHackFlags = PciUpdateLegacyHardwareDescription((__int64)DeviceExtension);
    if ( BusHackFlags < 0 )
    {
      goto LABEL_89;
    }
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 54), DeviceExtension + 58, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 35), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
  {
    *((_QWORD *)DeviceExtension + 92) |= 0x200000uLL;
  }
  else
  {
    ZwClose(DeviceRegKey);
  }
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v24 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        *(_DWORD *)Exclusive = BusHackFlags;
        WPP_RECORDER_SF_d(
          v24,
          4u,
          2u,
          0xDu,
          (LPGUID)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids,
          *(_QWORD *)Exclusive);
      }
LABEL_89:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_93;
    }
  }
  if ( PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
  {
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  }
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
