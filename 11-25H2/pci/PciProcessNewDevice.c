/*
 * XREFs of PciProcessNewDevice @ 0x140059D08
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciMaskMsiXInterrupt @ 0x14000A0FC (PciMaskMsiXInterrupt.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x14000B5E4 (PciMaskMsiInterrupt.c)
 *     PciGetSaveRestoreData @ 0x14000CF6C (PciGetSaveRestoreData.c)
 *     PciDeviceCallCritical @ 0x14000EC48 (PciDeviceCallCritical.c)
 *     PciKsrGetValidData @ 0x140012FA0 (PciKsrGetValidData.c)
 *     PciApplyHPX @ 0x14001438C (PciApplyHPX.c)
 *     RtlStringCbPrintfW @ 0x1400168B0 (RtlStringCbPrintfW.c)
 *     PciGetHackFlagsFromEM @ 0x14001692C (PciGetHackFlagsFromEM.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     PciFindOrCreateCfgAccessLog @ 0x140018094 (PciFindOrCreateCfgAccessLog.c)
 *     PciMungeHackFlags @ 0x1400183EC (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x140018884 (PciDoNotEnumerate.c)
 *     PciProcessDeviceIdData @ 0x140018B84 (PciProcessDeviceIdData.c)
 *     PciGetHackFlagsFromRegistry @ 0x140019798 (PciGetHackFlagsFromRegistry.c)
 *     PciIsThunderboltDevice @ 0x14001A55C (PciIsThunderboltDevice.c)
 *     PciGetHardwarePowerState @ 0x14001A8B4 (PciGetHardwarePowerState.c)
 *     PciRegisterVideoAdapterBus @ 0x14001B660 (PciRegisterVideoAdapterBus.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x14001BB80 (PciUnconfigureTraditionalBusNumber.c)
 *     PciProgramHtMsiMapCapability @ 0x14001BF14 (PciProgramHtMsiMapCapability.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x14001C250 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     ExpressDestroyPort @ 0x140020F1C (ExpressDestroyPort.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140021230 (PciUnconfigureTraditionalMemoryWindows.c)
 *     WPP_RECORDER_SF_DDDDDL @ 0x1400279FC (WPP_RECORDER_SF_DDDDDL.c)
 *     ExpressDestroyCompatibilityPort @ 0x14002A310 (ExpressDestroyCompatibilityPort.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciCfgDestroyRecord @ 0x14004F0C0 (PciCfgDestroyRecord.c)
 *     PciDeviceOptInFpb @ 0x140050D3C (PciDeviceOptInFpb.c)
 *     PciAreBusNumbersConfigured @ 0x140054208 (PciAreBusNumbersConfigured.c)
 *     PciApplyHPP @ 0x140056228 (PciApplyHPP.c)
 *     PciProcessPowerCapability @ 0x14005AD84 (PciProcessPowerCapability.c)
 *     VmProxyIsProxyDevice @ 0x14006B874 (VmProxyIsProxyDevice.c)
 *     PciProcessInitialConfig @ 0x14007220C (PciProcessInitialConfig.c)
 *     PciSaveSlotInformation @ 0x140073AD4 (PciSaveSlotInformation.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007790C (PciSetHardwarePowerStatePassive.c)
 *     PciSaveCapabilityPointers @ 0x1400793EC (PciSaveCapabilityPointers.c)
 *     ExpressProcessNewPort @ 0x14007B478 (ExpressProcessNewPort.c)
 *     PciGetInterruptRequirement @ 0x14007D6B8 (PciGetInterruptRequirement.c)
 *     PciApplyInitialHacks @ 0x14007F1E4 (PciApplyInitialHacks.c)
 *     PciOnPostPath @ 0x14007F840 (PciOnPostPath.c)
 *     PciDeviceHasBootConfiguration @ 0x14007FB24 (PciDeviceHasBootConfiguration.c)
 *     PciProcessVsmProtection @ 0x140080114 (PciProcessVsmProtection.c)
 *     PciCfgInitializeRecord @ 0x14008024C (PciCfgInitializeRecord.c)
 *     PciProcessHtCapabilities @ 0x1400817CC (PciProcessHtCapabilities.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x140081904 (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciFpbPdoInitializeNode @ 0x140081AEC (PciFpbPdoInitializeNode.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x14008268C (PciDeviceRequirementsToBridgeRequirements.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x140083D24 (ExpressInitializeNewCompatibilityPort.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, __int64 a4, char **a5)
{
  void *Pool2; // rax
  struct _IO_WORKITEM *v11; // rdi
  struct _IO_WORKITEM *v12; // r12
  int IsProxyDevice; // esi
  PIO_WORKITEM v14; // rax
  char *DeviceExtension; // rdi
  int v16; // ecx
  __int64 Timer; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  char v21; // al
  char v22; // al
  char v23; // al
  __int64 v24; // rcx
  bool v25; // zf
  int v26; // ecx
  __int64 v27; // rcx
  ULONG v28; // r8d
  ULONG v29; // edx
  char v30; // cl
  __int64 v31; // r12
  __int64 v32; // rdx
  _DWORD *v33; // rax
  _DWORD *v34; // rax
  _DWORD *v35; // rax
  _DWORD *v36; // rax
  int v37; // ecx
  __int64 v38; // rcx
  unsigned int HardwarePowerState; // ebx
  unsigned int v40; // r14d
  __int64 v41; // rax
  _OWORD *v42; // rcx
  __int64 v43; // rdx
  _OWORD *v44; // rax
  __int128 v45; // xmm1
  __int64 v46; // rdx
  _OWORD *v47; // rcx
  _OWORD *v48; // rax
  __int128 v49; // xmm1
  int v50; // r9d
  __int64 v51; // xmm0_8
  __int64 v52; // xmm0_8
  _OWORD *v53; // rax
  __int64 v54; // rdx
  _OWORD *v55; // rcx
  __int128 v56; // xmm1
  char v57; // al
  int v58; // eax
  char v59; // al
  void *v60; // rcx
  _QWORD *v61; // rcx
  __int64 v62; // rcx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  char Buffer; // [rsp+60h] [rbp-A0h] BYREF
  char v66; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int8 v67; // [rsp+62h] [rbp-9Eh] BYREF
  char v68; // [rsp+63h] [rbp-9Dh] BYREF
  unsigned __int8 v69[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h] BYREF
  PIO_WORKITEM WorkItem; // [rsp+78h] [rbp-88h]
  PDEVICE_OBJECT v73; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v74; // [rsp+88h] [rbp-78h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-70h] BYREF
  PIO_WORKITEM IoWorkItem; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v77; // [rsp+A8h] [rbp-58h] BYREF
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int (__fastcall *v80)(_QWORD, _QWORD); // [rsp+C0h] [rbp-40h] BYREF
  __int64 v81; // [rsp+C8h] [rbp-38h] BYREF
  PVOID P; // [rsp+D0h] [rbp-30h]
  char **v83; // [rsp+D8h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v86; // [rsp+F8h] [rbp-8h]
  __int128 v87; // [rsp+100h] [rbp+0h] BYREF
  __int128 v88; // [rsp+110h] [rbp+10h]
  _QWORD v89[36]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v90[160]; // [rsp+240h] [rbp+140h] BYREF
  wchar_t pszDest[32]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v83 = a5;
  memset(v90, 0, 0x99uLL);
  v79 = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_WORD *)v69 = 0;
  v70 = 0;
  v80 = 0LL;
  DeferredRoutine = 0LL;
  memset(v89, 0, sizeof(v89));
  v74 = 0;
  v77 = 0LL;
  v85 = 0LL;
  v86 = 0;
  v73 = 0LL;
  v87 = 0LL;
  v67 = 0;
  v88 = 0LL;
  DestinationString = 0LL;
  Pool2 = (void *)ExAllocatePool2(256LL, 512LL, 1114202960LL);
  P = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v66 = 0;
  v71 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsProxyDevice = IoCreateDevice(
                    *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 264) + 8LL),
                    0x910u,
                    &DestinationString,
                    0x22u,
                    0,
                    0,
                    &v73);
  if ( IsProxyDevice < 0 )
    goto LABEL_194;
  IoWorkItem = IoAllocateWorkItem(v73);
  v11 = IoWorkItem;
  if ( !IoWorkItem )
    goto LABEL_194;
  WorkItem = IoAllocateWorkItem(v73);
  v12 = WorkItem;
  if ( !WorkItem )
    goto LABEL_194;
  v14 = IoWorkItem;
  DeviceExtension = (char *)v73->DeviceExtension;
  DeviceExtension[1554] &= 0xF0u;
  *((_DWORD *)DeviceExtension + 446) = 100000;
  *((_DWORD *)DeviceExtension + 448) = 100000;
  *((_DWORD *)DeviceExtension + 449) = 100000;
  *((_DWORD *)DeviceExtension + 450) = 100000;
  *((_DWORD *)DeviceExtension + 455) = 100000;
  *((_DWORD *)DeviceExtension + 447) = 150000;
  *((_DWORD *)DeviceExtension + 451) = 50000;
  *((_DWORD *)DeviceExtension + 452) = 500000;
  *((_DWORD *)DeviceExtension + 453) = 10000;
  *((_QWORD *)DeviceExtension + 11) = v14;
  *((_DWORD *)DeviceExtension + 454) = 1000000;
  *((_DWORD *)DeviceExtension + 456) = 1000000;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_WORD *)DeviceExtension + 776) = 100;
  *((_QWORD *)DeviceExtension + 273) = v12;
  *((_DWORD *)DeviceExtension + 8) = *(_DWORD *)(a1 + 292);
  *((_DWORD *)DeviceExtension + 9) = a2;
  *((_QWORD *)DeviceExtension + 18) = a1;
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(a1 + 136);
  *((_QWORD *)DeviceExtension + 222) = 0LL;
  *(_DWORD *)(DeviceExtension + 66) = 458759;
  *((_QWORD *)DeviceExtension + 10) = PciFindOrCreateCfgAccessLog(
                                        (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
                                        *(_DWORD *)(a1 + 292),
                                        a2 & 0x1F,
                                        (unsigned __int8)a2 >> 5);
  PciProcessVsmProtection(DeviceExtension);
  PciBus_PowerReference(a1, 9);
  IsProxyDevice = VmProxyIsProxyDevice(DeviceExtension, a4, &v66);
  if ( IsProxyDevice < 0 )
    goto LABEL_185;
  *((_QWORD *)DeviceExtension + 211) = (v66 == 0 ? 8 : 0) | *((_QWORD *)DeviceExtension + 211) & 0xFFFFFFFFFFFFFFF7uLL;
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
  if ( IsProxyDevice < 0 )
    goto LABEL_185;
  IsProxyDevice = PciSaveCapabilityPointers(v16, &BitMapHeader);
  if ( IsProxyDevice < 0 )
    goto LABEL_185;
  if ( (unsigned __int8)PciOnPostPath(DeviceExtension) )
    *((_QWORD *)DeviceExtension + 211) |= 0x4000000uLL;
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)v73);
  if ( IsProxyDevice < 0 )
  {
LABEL_185:
    v60 = (void *)*((_QWORD *)DeviceExtension + 27);
    if ( v60 )
      ExpressDestroyPort(v60);
    v61 = (_QWORD *)*((_QWORD *)DeviceExtension + 26);
    if ( v61 )
      ExpressDestroyCompatibilityPort(v61);
    PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
    v62 = *((_QWORD *)DeviceExtension + 174);
    if ( v62 )
      ExDeleteTimer(v62, 0LL, 0LL, 0LL);
    if ( *((_QWORD *)DeviceExtension + 9) )
      PciCfgDestroyRecord((__int64)DeviceExtension);
    v11 = IoWorkItem;
LABEL_194:
    if ( v73 )
      IoDeleteDevice(v73);
    if ( v11 )
      IoFreeWorkItem(v11);
    if ( v12 )
      IoFreeWorkItem(v12);
    ExFreePoolWithTag(P, 0x42696350u);
    *v83 = 0LL;
    return (unsigned int)IsProxyDevice;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, (_SINGLE_LIST_ENTRY **)&v77);
  *((_QWORD *)DeviceExtension + 214) |= v77;
  PciMungeHackFlags();
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    IsProxyDevice = 0;
    goto LABEL_185;
  }
  *((_QWORD *)DeviceExtension + 16) = v73;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 209);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 210);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 176), 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)(DeviceExtension + 1424));
  PciGetDriverProxyEndpoint(&DeferredRoutine, (__int64)PciPowerDownDeviceTimerDpc);
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1488), DeferredRoutine, DeviceExtension);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 268);
  DeviceExtension[2152] = 1;
  PciGetDriverProxyEndpoint(&v79, (__int64)PciPowerUpDeviceTimerCallback);
  Timer = ExAllocateTimer(v79, DeviceExtension, 4LL);
  *((_QWORD *)DeviceExtension + 174) = Timer;
  if ( !Timer )
  {
    IsProxyDevice = -1073741670;
    goto LABEL_185;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, &v71, &v74) )
  {
    v18 = v71;
    if ( *(_BYTE *)(v71 + 26) )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x100000000000uLL);
      v18 = v71;
    }
    if ( (*(_BYTE *)(v18 + 1000) & 8) != 0 )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x1000000000000000uLL);
  }
  else
  {
    v71 = 0LL;
  }
  PciApplyInitialHacks(DeviceExtension);
  IsProxyDevice = 0;
  if ( DeviceExtension[55] )
  {
    v19 = PciProcessPowerCapability(DeviceExtension);
    if ( v19 < 0 )
      IsProxyDevice = v19;
  }
  PciProcessHtCapabilities(DeviceExtension);
  if ( PciDeviceOptInFpb((__int64)DeviceExtension) )
    PciFpbPdoInitializeNode(DeviceExtension);
  if ( IsProxyDevice < 0 )
    goto LABEL_185;
  if ( DeviceExtension[52] == 1 )
  {
    if ( (v20 = *((_QWORD *)DeviceExtension + 18), *(_QWORD *)(v20 + 144))
      && _bittest64((const signed __int64 *)(v20 + 736), 0x23u)
      || DeviceExtension[65] )
    {
      PciUnconfigureTraditionalBusNumber((__int64)DeviceExtension);
      PciUnconfigureTraditionalMemoryWindows((__int64)DeviceExtension);
    }
  }
  if ( *((_DWORD *)DeviceExtension + 342) == 1 )
  {
    PciBus_PowerReference(a1, 1);
    *((_QWORD *)DeviceExtension + 207) = MEMORY[0xFFFFF78000000008];
  }
  PciGetSaveRestoreData(DeviceExtension, (unsigned __int8 *)&v85);
  v21 = v85;
  if ( (v85 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x200000000uLL);
    v21 = v85;
  }
  if ( (v21 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x20000000000uLL);
    v21 = v85;
  }
  if ( (v21 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x400uLL);
  v22 = DeviceExtension[52];
  if ( v22 == 1 || v22 == 2 )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, &v67, 0x18u, 1u);
    v23 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v67, v86, HIBYTE(v86));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[64] && (v85 & 0x8000000000000LL) == 0 || !v23 )
    {
      v86 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 680) = v86;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 2uLL);
    }
  }
  v24 = *((_QWORD *)DeviceExtension + 18);
  if ( !*(_QWORD *)(v24 + 144) )
  {
LABEL_50:
    v25 = DeviceExtension[64] == 0;
    goto LABEL_60;
  }
  if ( (*(_BYTE *)(v24 + 736) & 0x10) == 0 )
    goto LABEL_54;
  v26 = *(_DWORD *)(v24 + 288) - 2;
  if ( v26 )
  {
    if ( v26 != 1 )
      goto LABEL_54;
    goto LABEL_50;
  }
  v25 = DeviceExtension[58] == 0;
LABEL_60:
  if ( !v25 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x10000uLL);
    goto LABEL_55;
  }
LABEL_54:
  _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 211, 0xFFFFFFFFFFFEFFFFuLL);
LABEL_55:
  if ( DeviceExtension[45] == 1 && DeviceExtension[46] == 1 && (DeviceExtension[47] & 5) != 5 )
  {
    DeviceExtension[53] = 0;
    *((_DWORD *)DeviceExtension + 294) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)DeviceExtension + 53, 0x3Du, 1u);
    *((_DWORD *)DeviceExtension + 294) = 0;
    if ( DeviceExtension[53] )
    {
      v27 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 144LL);
      if ( !v27 || *(_BYTE *)(v27 + 12) != 2 )
      {
        v28 = *((_DWORD *)DeviceExtension + 9);
        v29 = *((_DWORD *)DeviceExtension + 8);
        Buffer = 0;
        if ( HalGetBusDataByOffset(PCIConfiguration, v29, v28, &Buffer, 0x3Cu, 1u) == 1 )
        {
          v30 = Buffer;
        }
        else
        {
          v30 = DeviceExtension[1356];
          Buffer = v30;
        }
        if ( (unsigned __int8)(v30 - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 294) = 1;
          DeviceExtension[1180] = v30;
        }
      }
    }
  }
  v68 = 1;
  IsProxyDevice = PciProcessInitialConfig(DeviceExtension, a3, &v85, &v68);
  if ( IsProxyDevice < 0 )
    goto LABEL_185;
  v31 = *((_QWORD *)DeviceExtension + 29);
  if ( DeviceExtension[64] )
  {
    if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 0x10) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (TestOscOverride & 0x10) != 0 )
    {
      if ( (int)ExpressProcessNewPort(DeviceExtension, v71, &BitMapHeader) < 0 )
        DeviceExtension[64] = 0;
    }
    else
    {
      ExpressInitializeNewCompatibilityPort(DeviceExtension, &BitMapHeader);
    }
  }
  else if ( KeGetCurrentPrcb()->CpuVendor == 2
         && ((*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 0x10) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0
          || (TestOscOverride & 0x10) != 0)
         && !*(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 144LL)
         && !DeviceExtension[52]
         && DeviceExtension[45] == 3 )
  {
    DeviceExtension[2168] = 1;
    *((_DWORD *)DeviceExtension + 543) = 1;
  }
  v32 = *((_QWORD *)DeviceExtension + 214);
  if ( (v32 & 0x4000000000000000LL) != 0
    && DeviceExtension[52] == 1
    && ((v33 = (_DWORD *)*((_QWORD *)DeviceExtension + 27)) != 0LL && *v33 == 5
     || (v34 = (_DWORD *)*((_QWORD *)DeviceExtension + 26)) != 0LL && *v34 == 5) )
  {
    if ( _bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 736LL), 0x2Eu) )
      *((_QWORD *)DeviceExtension + 214) = v32 | 0x40000000;
  }
  PciCfgGetRawConfigSpaceRangesToCapture(DeviceExtension, &BitMapHeader);
  IsProxyDevice = PciCfgInitializeRecord(DeviceExtension, &BitMapHeader);
  if ( IsProxyDevice < 0 )
    goto LABEL_184;
  v35 = (_DWORD *)*((_QWORD *)DeviceExtension + 27);
  if ( v35 && *v35 == 6 || (v36 = (_DWORD *)*((_QWORD *)DeviceExtension + 26)) != 0LL && *v36 == 6 )
  {
    v37 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 756LL);
  }
  else
  {
    v38 = *((_QWORD *)DeviceExtension + 18);
    if ( *(_QWORD *)(v38 + 144) )
      v37 = *(_DWORD *)(v38 + 756) + 1;
    else
      v37 = 0;
  }
  *((_DWORD *)DeviceExtension + 416) = v37;
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
    PciApplyHPP((__int64)DeviceExtension);
  if ( DeviceExtension[55] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( PciKsrBoot && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LODWORD(DeviceObject) = *((_DWORD *)DeviceExtension + 9) & 0x1F;
      *(_DWORD *)Exclusive = *((_DWORD *)DeviceExtension + 8);
      WPP_RECORDER_SF_DDDDDL(
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 880LL),
        *((unsigned __int16 *)DeviceExtension + 21),
        (unsigned __int8)*((_DWORD *)DeviceExtension + 9) >> 5,
        0x15u,
        (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
        *(_QWORD *)Exclusive,
        DeviceObject,
        (unsigned __int8)*((_DWORD *)DeviceExtension + 9) >> 5,
        *((unsigned __int16 *)DeviceExtension + 20),
        *((unsigned __int16 *)DeviceExtension + 21),
        HardwarePowerState);
    }
    if ( HardwarePowerState != 1 )
    {
      IsProxyDevice = PciSetHardwarePowerStatePassive(DeviceExtension, 1LL);
      if ( IsProxyDevice < 0 )
        goto LABEL_184;
      if ( !DeviceExtension[52]
        && *((_WORD *)DeviceExtension + 20) == 0x8086
        && DeviceExtension[45] == 12
        && DeviceExtension[46] == 3
        && DeviceExtension[47] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, v69, 4u, 2u);
        v70 = *(_WORD *)v69 | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v70, 4u, 2u);
        PciWriteDeviceConfig((__int64)DeviceExtension, v69, 4u, 2u);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v40 = v74;
  if ( (DeviceExtension[1712] & 0x10) == 0 )
  {
    if ( !v71
      || v74 <= 1
      || !_bittest64((const signed __int64 *)DeviceExtension + 211, 0x2Cu)
      && (v41 = *((_QWORD *)DeviceExtension + 27)) != 0
      && *(_WORD *)(v41 + 400)
      && v74 < 3 )
    {
      PciGetDriverProxyEndpoint(&v80, (__int64)PciProbeForRequirements);
      IsProxyDevice = PciDeviceCallCritical((__int64)DeviceExtension, v80, 0LL);
      if ( IsProxyDevice < 0 )
        goto LABEL_184;
    }
    else
    {
      v42 = DeviceExtension + 760;
      v43 = 3LL;
      v44 = (_OWORD *)(v71 + 32);
      do
      {
        *v42 = *v44;
        v42[1] = v44[1];
        v42[2] = v44[2];
        v42[3] = v44[3];
        v42[4] = v44[4];
        v42[5] = v44[5];
        v42[6] = v44[6];
        v42 += 8;
        v45 = v44[7];
        v44 += 8;
        *(v42 - 1) = v45;
        --v43;
      }
      while ( v43 );
      *v42 = *v44;
      v42[1] = v44[1];
    }
    IsProxyDevice = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 1280);
    if ( IsProxyDevice < 0 )
      goto LABEL_184;
  }
  if ( DeviceExtension[63] && _bittest64((const signed __int64 *)DeviceExtension + 214, 0x29u) )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( !_bittest64((const signed __int64 *)DeviceExtension + 211, 0x2Cu) || DeviceExtension[52] )
  {
    if ( DeviceExtension[61] )
      PciMaskMsiXInterrupt((__int64)DeviceExtension);
    if ( DeviceExtension[60] )
      PciMaskMsiInterrupt((__int64)DeviceExtension);
  }
  if ( HardwarePowerState != 1 )
  {
    IsProxyDevice = PciSetHardwarePowerStatePassive(DeviceExtension, HardwarePowerState);
    if ( IsProxyDevice < 0 )
      goto LABEL_184;
  }
  if ( v71 && v40 > 1 )
  {
    v46 = 2LL;
    v47 = DeviceExtension + 240;
    v48 = (_OWORD *)(v71 + 448);
    do
    {
      *v47 = *v48;
      v47[1] = v48[1];
      v47[2] = v48[2];
      v47[3] = v48[3];
      v47[4] = v48[4];
      v47[5] = v48[5];
      v47[6] = v48[6];
      v47 += 8;
      v49 = v48[7];
      v48 += 8;
      *(v47 - 1) = v49;
      --v46;
    }
    while ( v46 );
    *(_DWORD *)v47 = *(_DWORD *)v48;
  }
  else
  {
    (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 215) + 8LL))(
      DeviceExtension,
      DeviceExtension + 240);
  }
  if ( (unsigned __int8)PciDeviceHasBootConfiguration(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x800000000000uLL);
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v31 )
  {
    if ( *((_QWORD *)DeviceExtension + 29) )
    {
      v51 = *(_QWORD *)a3;
      HIDWORD(v87) = *(_DWORD *)(a3 + 8);
      LOWORD(v88) = *(_WORD *)(a3 + 12);
      *(_QWORD *)((char *)&v87 + 4) = v51;
      *((_QWORD *)&v88 + 1) = *((_QWORD *)DeviceExtension + 29);
      IsProxyDevice = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, &v87);
      if ( IsProxyDevice < 0 )
        goto LABEL_184;
    }
  }
  if ( !v68 )
    goto LABEL_168;
  *(_QWORD *)((char *)&v89[1] + 6) = *((_QWORD *)DeviceExtension + 169);
  v52 = *(_QWORD *)a3;
  HIWORD(v89[2]) = *((_WORD *)DeviceExtension + 680);
  LODWORD(v89[1]) = *(_DWORD *)(a3 + 8);
  WORD2(v89[1]) = *(_WORD *)(a3 + 12);
  v89[0] = v52;
  if ( (*((_DWORD *)DeviceExtension + 428) & 0x800LL) != 0 )
  {
    memset(&v89[3], 0, 0x104uLL);
  }
  else
  {
    v53 = DeviceExtension + 240;
    v54 = 2LL;
    v55 = &v89[3];
    do
    {
      *v55 = *v53;
      v55[1] = v53[1];
      v55[2] = v53[2];
      v55[3] = v53[3];
      v55[4] = v53[4];
      v55[5] = v53[5];
      v55[6] = v53[6];
      v55 += 8;
      v56 = v53[7];
      v53 += 8;
      *(v55 - 1) = v56;
      --v54;
    }
    while ( v54 );
    *(_DWORD *)v55 = *(_DWORD *)v53;
  }
  HIDWORD(v89[35]) = 0;
  v57 = DeviceExtension[52];
  if ( v57 == 1 || v57 == 2 )
  {
    IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(DeviceExtension, DeviceExtension + 760, v90);
    if ( IsProxyDevice >= 0 )
    {
      v58 = HIDWORD(v89[35]);
      if ( v90[64] )
      {
        v58 = HIDWORD(v89[35]) | 1;
        HIDWORD(v89[35]) |= 1u;
      }
      if ( v90[0] )
      {
        v58 |= 2u;
        HIDWORD(v89[35]) = v58;
      }
      if ( v90[32] )
        HIDWORD(v89[35]) = v58 | 4;
      goto LABEL_167;
    }
LABEL_184:
    v12 = WorkItem;
    goto LABEL_185;
  }
LABEL_167:
  LOBYTE(v50) = 1;
  IsProxyDevice = PciSaveSlotInformation((int)DeviceExtension, (int)L"BiosConfig", 22, v50, 0x120u, v89);
  if ( IsProxyDevice < 0 )
    goto LABEL_184;
LABEL_168:
  v59 = DeviceExtension[45];
  if ( v59 )
  {
    if ( v59 != 3 || DeviceExtension[46] )
      goto LABEL_174;
  }
  else if ( DeviceExtension[46] != 1 )
  {
    goto LABEL_174;
  }
  PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_174:
  if ( PciIsThunderboltDevice((__int64)DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x10000000000uLL);
  if ( _bittest64((const signed __int64 *)(a1 + 736), 0x2Du) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x400000000000000uLL);
  *((_DWORD *)DeviceExtension + 425) ^= (*(_DWORD *)(a1 + 760) ^ *((_DWORD *)DeviceExtension + 425)) & 1;
  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
  PciBus_PowerReference(a1, 0);
  PciBus_PowerReference(a1, 4);
  v81 = 0LL;
  v73->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 222)
    && (DeviceExtension[1688] & 4) != 0
    && !DeviceExtension[52]
    && DeviceExtension[55] )
  {
    PciGetDriverProxyEndpoint(&v81, (__int64)PciDebugDevicePowerCallback);
    KdRegisterPowerHandler(v81, DeviceExtension, DeviceExtension + 1776);
  }
  *v83 = DeviceExtension;
  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
  ExFreePoolWithTag(P, 0x42696350u);
  return 0LL;
}
