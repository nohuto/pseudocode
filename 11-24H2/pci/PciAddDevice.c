/*
 * XREFs of PciAddDevice @ 0x140086CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x14001424C (RtlStringCbPrintfA.c)
 *     PciGetHPXParameters @ 0x140019DAC (PciGetHPXParameters.c)
 *     WPP_RECORDER_SF_qD @ 0x14001BA2C (WPP_RECORDER_SF_qD.c)
 *     PciGetHPPParameters @ 0x14001CD00 (PciGetHPPParameters.c)
 *     ExpressDestroyVirtualBridge @ 0x14001FB28 (ExpressDestroyVirtualBridge.c)
 *     PciFpgaControlInit @ 0x140021354 (PciFpgaControlInit.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x140031B60 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciGetBusHackFlags @ 0x14004F594 (PciGetBusHackFlags.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x140050004 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciProcessNewBridgedBus @ 0x140053340 (PciProcessNewBridgedBus.c)
 *     PciCreateControlDevice @ 0x140055FC8 (PciCreateControlDevice.c)
 *     PciRcecAddDevice @ 0x14006428C (PciRcecAddDevice.c)
 *     PciProcessNewRootBus @ 0x1400652CC (PciProcessNewRootBus.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x140066DE4 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciIsExternalFacingPort @ 0x140067994 (PciIsExternalFacingPort.c)
 *     PciUpdateLegacyHardwareDescription @ 0x140072E6C (PciUpdateLegacyHardwareDescription.c)
 *     PciIsDeviceFeatureEnabled @ 0x140073504 (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x140074C44 (PciSendPnpIrp.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x14007B114 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x14007D138 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciFindDeviceInTree @ 0x14007FA3C (PciFindDeviceInTree.c)
 *     PciIsHotplugInD3Supported @ 0x140083844 (PciIsHotplugInD3Supported.c)
 *     PciRemoveBusFromTree @ 0x140083E28 (PciRemoveBusFromTree.c)
 *     PciAddBusToTree @ 0x140084080 (PciAddBusToTree.c)
 *     PciBusGetSecondaryInterface @ 0x1400844F8 (PciBusGetSecondaryInterface.c)
 */

__int64 __fastcall PciAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT TargetDevice)
{
  int v4; // r15d
  int BusHackFlags; // ebx
  struct _IO_WORKITEM *WorkItem; // r12
  _DWORD *DeviceExtension; // rdi
  _DWORD *v9; // rax
  __int64 v10; // rcx
  signed __int32 v11; // r14d
  __int64 *v12; // r13
  void *v13; // rdx
  PDEVICE_OBJECT v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  int Default; // eax
  int v18; // edx
  __int64 v19; // rbx
  bool v20; // zf
  int *v21; // rbx
  __int64 v22; // rsi
  int v23; // eax
  __int64 v24; // rax
  void (__fastcall *v25)(_QWORD, char *); // rax
  _DWORD *v26; // rbx
  _DWORD *v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  _DEVICE_OBJECT *v31; // rcx
  __int64 v32; // rax
  char *v33; // rcx
  _QWORD *v34; // rcx
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-A9h]
  char v36; // [rsp+40h] [rbp-99h] BYREF
  bool v37; // [rsp+41h] [rbp-98h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-89h] BYREF
  __int64 v40; // [rsp+58h] [rbp-81h] BYREF
  __int64 v41; // [rsp+60h] [rbp-79h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v43[9]; // [rsp+70h] [rbp-69h] BYREF
  __int128 v44; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v45; // [rsp+C8h] [rbp-11h]
  char pszDest[16]; // [rsp+D8h] [rbp-1h] BYREF
  __int64 v47; // [rsp+E8h] [rbp+Fh]

  v37 = 0;
  DeviceRegKey = 0LL;
  memset(v43, 0, sizeof(v43));
  v40 = 0LL;
  v39 = 0;
  v47 = 0LL;
  SourceDevice = 0LL;
  v41 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  PciFindDeviceInTree((__int64)TargetDevice, &v40, &v39, &v41);
  v4 = 8;
  if ( v41 && *(_BYTE *)(v41 + 45) == 8 && *(_BYTE *)(v41 + 46) == 7 )
    return PciRcecAddDevice(v40, v39, DriverObject, TargetDevice);
  BusHackFlags = IoCreateDevice(DriverObject, 0x768u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 )
    return (unsigned int)BusHackFlags;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  if ( !WorkItem )
  {
LABEL_106:
    if ( SourceDevice )
      IoDeleteDevice(SourceDevice);
    if ( WorkItem )
      IoFreeWorkItem(WorkItem);
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x768uLL);
  *((_QWORD *)DeviceExtension + 8) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 33) = SourceDevice;
  *((_QWORD *)DeviceExtension + 35) = TargetDevice;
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
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 346), 0x57696350u, 0, 0, 0x20u);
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
  pszDest[0] = 0;
  *(_QWORD *)&v45 = 0LL;
  BYTE8(v45) = 0;
  *(_QWORD *)&v44 = 56LL;
  v47 = 0x200000002LL;
  HIDWORD(v45) = 16;
  *((_QWORD *)&v44 + 1) = 0xC800001000LL;
  v11 = _InterlockedIncrement(&dword_140044928);
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - PNP", v11);
  v12 = (__int64 *)(DeviceExtension + 220);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v44, DeviceExtension + 220);
  if ( BusHackFlags < 0 )
    goto LABEL_93;
  pszDest[0] = 0;
  *(_QWORD *)&v45 = 0LL;
  BYTE8(v45) = 0;
  *(_QWORD *)&v44 = 56LL;
  v47 = 0x200000002LL;
  HIDWORD(v45) = 16;
  *((_QWORD *)&v44 + 1) = 0xC800001000LL;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - P&W", v11);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v44, DeviceExtension + 222);
  if ( BusHackFlags < 0 )
    goto LABEL_93;
  v13 = &WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_q(
      *v12,
      (_DWORD)v13,
      2,
      10,
      (__int64)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids,
      (char)TargetDevice);
  }
  v14 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 34) = v14;
  if ( !v14 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v15, v16);
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_q(
        Default,
        v18,
        2,
        11,
        (__int64)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids,
        (char)TargetDevice);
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
    goto LABEL_93;
  v19 = v41;
  if ( v41 && (unsigned int)PciIsDeviceFeatureEnabled(v41, (const WCHAR *)L"BridgeUseNativeWakeInfo") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(v19 + 1688), 0x8000000000000uLL);
  v20 = (PciSystemWideHackFlags & 0x4000) == 0;
  v21 = DeviceExtension + 99;
  DeviceExtension[99] = 0;
  if ( v20 )
  {
    LOWORD(v43[0]) = 2075;
    v43[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
    LODWORD(v43[2]) = 65608;
    v43[3] = DeviceExtension + 224;
    v43[4] = 0LL;
    if ( (int)PciSendPnpIrp(TargetDevice, (__int64)v43) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 117))(
           *((_QWORD *)DeviceExtension + 113),
           1LL,
           DeviceExtension + 99) < 0 )
    {
      *v21 = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 2LL);
  v22 = v40;
  if ( !v40 )
  {
    BusHackFlags = PciProcessNewRootBus((__int64)DeviceExtension);
    if ( BusHackFlags >= 0 )
    {
      v26 = DeviceExtension + 74;
      v27 = DeviceExtension + 73;
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 17), DeviceExtension + 73, DeviceExtension + 74);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 17) + 96LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL), 0, (unsigned __int8)DeviceExtension[73] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (unsigned __int8)*v26 + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 80LL) - (unsigned __int8)*v26 - 1);
      if ( RtlAreBitsClear(
             (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
             (unsigned __int8)*v27,
             DeviceExtension[74] - *v27 + 1)
        || (PciSystemWideHackFlags & 8) != 0 )
      {
        RtlSetBits(
          (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
          (unsigned __int8)*v27,
          (unsigned __int8)*v26 - (unsigned __int8)*v27 + 1);
        if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 1632LL) & 1) == 0 )
        {
          if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 33), &v37) < 0 || v37 )
            _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1632LL), 2u);
          else
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1632LL), 0xFFFFFFFD);
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1632LL), 1u);
        }
        PciAddBusToTree(DeviceExtension, 0LL);
        goto LABEL_71;
      }
      BusHackFlags = -1073741823;
    }
LABEL_93:
    v31 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v31 )
      IoDetachDevice(v31);
    v32 = *((_QWORD *)DeviceExtension + 18);
    if ( v32 )
    {
      v33 = *(char **)(v32 + 1008);
      if ( v33 )
      {
        ExpressDestroyVirtualBridge(v33);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 1008LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 18), 0x42696350u);
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v34 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v34 && (_DWORD *)v34[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v34, 0x42696350u);
      *((_QWORD *)DeviceExtension + 17) = 0LL;
    }
    if ( *v12 )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    if ( *((_QWORD *)DeviceExtension + 111) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    goto LABEL_106;
  }
  if ( !*v21 )
  {
    v23 = 1;
    if ( *(int *)(v40 + 396) > 1 )
      v23 = 4;
    *v21 = v23;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v22 + 136);
  PciAddBusToTree(DeviceExtension, v22);
  BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v39);
  if ( BusHackFlags < 0 )
    goto LABEL_89;
  if ( (*(_QWORD *)(v22 + 736) & 0x2000000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x2000000000uLL);
  if ( (*(_QWORD *)(v22 + 736) & 0x800000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x800000000uLL);
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x2000000uLL);
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x80000000uLL);
    v24 = *((_QWORD *)DeviceExtension + 13);
    if ( v24 && !*(_QWORD *)(v24 + 144) )
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    v25 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 118);
    v36 = 0;
    if ( v25 )
    {
      v25(*((_QWORD *)DeviceExtension + 113), &v36);
      if ( v36 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x200000000uLL);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 1048LL) && PciIsExternalFacingPort(DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 1048LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                              + 18)
                                                                                            + 1040LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 92, 0x20000000uLL);
    *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x400000uLL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LODWORD(DeviceObject) = *(_DWORD *)(v40 + 292);
    WPP_RECORDER_SF_qD(
      *v12,
      4u,
      2u,
      0xCu,
      (__int64)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
LABEL_71:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
    PciGetHPPParameters((__int64)DeviceExtension);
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
      goto LABEL_89;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 54), DeviceExtension + 58, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 35), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
    *((_QWORD *)DeviceExtension + 92) |= 0x200000uLL;
  else
    ZwClose(DeviceRegKey);
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v30 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v28, v29);
        WPP_RECORDER_SF_d(v30, 4, 2, 13, (__int64)&WPP_a3eaf936a14831151d5536587b38ff9c_Traceguids, BusHackFlags);
      }
LABEL_89:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_93;
    }
  }
  if ( PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
