/*
 * XREFs of PciProcessNewDevice
 * Callers:
 *     PciScanBus
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExpressDestroyCompatibilityPort
 *     ExpressDestroyPort
 *     ExpressInitializeNewCompatibilityPort
 *     ExpressProcessNewPort
 *     memset
 *     PciApplyHPP
 *     PciApplyHPX
 *     PciApplyInitialHacks
 *     PciAreBusNumbersConfigured
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciCfgDestroyRecord
 *     PciCfgGetRawConfigSpaceRangesToCapture
 *     PciCfgInitializeRecord
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit
 *     PciDeviceCallCritical
 *     PciDeviceHasBootConfiguration
 *     PciDeviceOptInFpb
 *     PciDeviceRequirementsToBridgeRequirements
 *     PciDoNotEnumerate
 *     PciFindOrCreateCfgAccessLog
 *     PciFpbPdoInitializeNode
 *     PciGetDriverProxyEndpoint
 *     PciGetHackFlagsFromEM
 *     PciGetHackFlagsFromRegistry
 *     PciGetHardwarePowerState
 *     PciGetInterruptRequirement
 *     PciGetSaveRestoreData
 *     PciIsThunderboltDevice
 *     PciKsrGetValidData
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciMungeHackFlags
 *     PciOnPostPath
 *     PciProcessDeviceIdData
 *     PciProcessHtCapabilities
 *     PciProcessInitialConfig
 *     PciProcessPowerCapability
 *     PciProcessVsmProtection
 *     PciProgramHtMsiMapCapability
 *     PciReadDeviceConfig
 *     PciRegisterVideoAdapterBus
 *     PciSaveCapabilityPointers
 *     PciSaveSlotInformation
 *     PciSetHardwarePowerStatePassive
 *     PciUnconfigureTraditionalBusNumber
 *     PciUnconfigureTraditionalMemoryWindows
 *     PciWriteDeviceConfig
 *     RtlStringCbPrintfW
 *     VmProxyIsProxyDevice
 *     WPP_RECORDER_SF_DDDDDL
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, unsigned __int16 **a4, char **a5)
{
  PVOID Pool2; // rax
  _IO_WORKITEM *v11; // rdi
  _IO_WORKITEM *v12; // r12
  int IsProxyDevice; // esi
  PIO_WORKITEM v14; // rax
  char *DeviceExtension; // rdi
  __int64 v16; // rcx
  PEX_TIMER Timer; // rax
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
  int HardwarePowerState; // ebx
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
  __int64 v50; // xmm0_8
  __int64 v51; // xmm0_8
  _OWORD *v52; // rax
  __int64 v53; // rdx
  _OWORD *v54; // rcx
  __int128 v55; // xmm1
  char v56; // al
  int v57; // eax
  char v58; // al
  void *v59; // rcx
  _QWORD *v60; // rcx
  _EX_TIMER *v61; // rcx
  char Buffer; // [rsp+60h] [rbp-A0h] BYREF
  char v63; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int8 v64; // [rsp+62h] [rbp-9Eh] BYREF
  char v65; // [rsp+63h] [rbp-9Dh] BYREF
  unsigned __int8 v66[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v67; // [rsp+68h] [rbp-98h] BYREF
  __int64 v68; // [rsp+70h] [rbp-90h] BYREF
  PIO_WORKITEM WorkItem; // [rsp+78h] [rbp-88h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v71; // [rsp+88h] [rbp-78h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-70h] BYREF
  PIO_WORKITEM IoWorkItem; // [rsp+A0h] [rbp-60h]
  __int64 v74; // [rsp+A8h] [rbp-58h] BYREF
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+B0h] [rbp-50h] BYREF
  PEXT_CALLBACK Callback; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int (__fastcall *v77)(ULONG_PTR, ULONG_PTR); // [rsp+C0h] [rbp-40h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-38h] BYREF
  PVOID P; // [rsp+D0h] [rbp-30h]
  char **v80; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v82; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v83; // [rsp+F8h] [rbp-8h]
  __int128 v84; // [rsp+100h] [rbp+0h] BYREF
  __int128 v85; // [rsp+110h] [rbp+10h]
  _QWORD v86[36]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v87[160]; // [rsp+240h] [rbp+140h] BYREF
  wchar_t pszDest[32]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v80 = a5;
  memset(v87, 0, 0x99uLL);
  Callback = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_WORD *)v66 = 0;
  v67 = 0;
  v77 = 0LL;
  DeferredRoutine = 0LL;
  memset(v86, 0, sizeof(v86));
  v71 = 0;
  v74 = 0LL;
  v82 = 0LL;
  v83 = 0;
  DeviceObject = 0LL;
  v84 = 0LL;
  v64 = 0;
  v85 = 0LL;
  DestinationString = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'BicP');
  P = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v63 = 0;
  v68 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, pszDest);
  IsProxyDevice = IoCreateDevice(
                    *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 264) + 8LL),
                    0x910u,
                    &DestinationString,
                    FILE_DEVICE_UNKNOWN,
                    0,
                    0,
                    &DeviceObject);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_194;
  }
  IoWorkItem = IoAllocateWorkItem(DeviceObject);
  v11 = IoWorkItem;
  if ( !IoWorkItem )
  {
    goto LABEL_194;
  }
  WorkItem = IoAllocateWorkItem(DeviceObject);
  v12 = WorkItem;
  if ( !WorkItem )
  {
    goto LABEL_194;
  }
  v14 = IoWorkItem;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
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
  PciProcessVsmProtection((__int64)DeviceExtension);
  PciBus_PowerReference(a1, 9);
  IsProxyDevice = VmProxyIsProxyDevice((__int64)DeviceExtension, a4, &v63, (const wchar_t **)DeviceExtension + 287);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_185;
  }
  *((_QWORD *)DeviceExtension + 211) = (v63 == 0 ? 8 : 0) | *((_QWORD *)DeviceExtension + 211) & 0xFFFFFFFFFFFFFFF7uLL;
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_185;
  }
  IsProxyDevice = PciSaveCapabilityPointers(v16, &BitMapHeader);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_185;
  }
  if ( PciOnPostPath((__int64)DeviceExtension) )
  {
    *((_QWORD *)DeviceExtension + 211) |= 0x4000000uLL;
  }
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsProxyDevice < 0 )
  {
LABEL_185:
    v59 = (void *)*((_QWORD *)DeviceExtension + 27);
    if ( v59 )
    {
      ExpressDestroyPort(v59);
    }
    v60 = (_QWORD *)*((_QWORD *)DeviceExtension + 26);
    if ( v60 )
    {
      ExpressDestroyCompatibilityPort(v60);
    }
    PciBus_PowerDereference(a1, 9);
    v61 = (_EX_TIMER *)*((_QWORD *)DeviceExtension + 174);
    if ( v61 )
    {
      ExDeleteTimer(v61, 0, 0, 0LL);
    }
    if ( *((_QWORD *)DeviceExtension + 9) )
    {
      PciCfgDestroyRecord((__int64)DeviceExtension);
    }
    v11 = IoWorkItem;
LABEL_194:
    if ( DeviceObject )
    {
      IoDeleteDevice(DeviceObject);
    }
    if ( v11 )
    {
      IoFreeWorkItem(v11);
    }
    if ( v12 )
    {
      IoFreeWorkItem(v12);
    }
    ExFreePoolWithTag(P, 'BicP');
    *v80 = 0LL;
    return (unsigned int)IsProxyDevice;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v74);
  *((_QWORD *)DeviceExtension + 214) |= v74;
  PciMungeHackFlags((__int64)DeviceExtension);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    IsProxyDevice = 0;
    goto LABEL_185;
  }
  *((_QWORD *)DeviceExtension + 16) = DeviceObject;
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
  PciGetDriverProxyEndpoint(&Callback, (__int64)PciPowerUpDeviceTimerCallback);
  Timer = ExAllocateTimer(Callback, DeviceExtension, 4u);
  *((_QWORD *)DeviceExtension + 174) = Timer;
  if ( !Timer )
  {
    IsProxyDevice = -1073741670;
    goto LABEL_185;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, &v68, &v71) )
  {
    v18 = v68;
    if ( *(_BYTE *)(v68 + 26) )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x100000000000uLL);
      v18 = v68;
    }
    if ( (*(_BYTE *)(v18 + 1000) & 8) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x1000000000000000uLL);
    }
  }
  else
  {
    v68 = 0LL;
  }
  PciApplyInitialHacks((__int64)DeviceExtension);
  IsProxyDevice = 0;
  if ( DeviceExtension[55] )
  {
    v19 = PciProcessPowerCapability((__int64)DeviceExtension);
    if ( v19 < 0 )
    {
      IsProxyDevice = v19;
    }
  }
  PciProcessHtCapabilities((__int64)DeviceExtension);
  if ( PciDeviceOptInFpb((__int64)DeviceExtension) )
  {
    PciFpbPdoInitializeNode((__int64)DeviceExtension);
  }
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_185;
  }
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
    *((_QWORD *)DeviceExtension + 207) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  PciGetSaveRestoreData(DeviceExtension, (unsigned __int8 *)&v82);
  v21 = v82;
  if ( (v82 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x200000000uLL);
    v21 = v82;
  }
  if ( (v21 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x20000000000uLL);
    v21 = v82;
  }
  if ( (v21 & 7) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x400uLL);
  }
  v22 = DeviceExtension[52];
  if ( v22 == 1 || v22 == 2 )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, &v64, 0x18u, 1u);
    v23 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v64, v83, HIBYTE(v83));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[64] && (v82 & 0x8000000000000LL) == 0 || !v23 )
    {
      v83 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 680) = v83;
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
  {
    goto LABEL_54;
  }
  v26 = *(_DWORD *)(v24 + 288) - 2;
  if ( v26 )
  {
    if ( v26 != 1 )
    {
      goto LABEL_54;
    }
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
  v65 = 1;
  IsProxyDevice = PciProcessInitialConfig((__int64)DeviceExtension, (__int64 *)a3, &v82, &v65);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_185;
  }
  v31 = *((_QWORD *)DeviceExtension + 29);
  if ( DeviceExtension[64] )
  {
    if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 0x10) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (TestOscOverride & 0x10) != 0 )
    {
      if ( (int)ExpressProcessNewPort((__int64)DeviceExtension, v68, &BitMapHeader) < 0 )
      {
        DeviceExtension[64] = 0;
      }
    }
    else
    {
      ExpressInitializeNewCompatibilityPort((__int64)DeviceExtension, &BitMapHeader);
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
    {
      *((_QWORD *)DeviceExtension + 214) = v32 | 0x40000000;
    }
  }
  PciCfgGetRawConfigSpaceRangesToCapture((__int64)DeviceExtension, &BitMapHeader);
  IsProxyDevice = PciCfgInitializeRecord((__int64)DeviceExtension, &BitMapHeader);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_184;
  }
  v35 = (_DWORD *)*((_QWORD *)DeviceExtension + 27);
  if ( v35 && *v35 == 6 || (v36 = (_DWORD *)*((_QWORD *)DeviceExtension + 26)) != 0LL && *v36 == 6 )
  {
    v37 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 756LL);
  }
  else
  {
    v38 = *((_QWORD *)DeviceExtension + 18);
    if ( *(_QWORD *)(v38 + 144) )
    {
      v37 = *(_DWORD *)(v38 + 756) + 1;
    }
    else
    {
      v37 = 0;
    }
  }
  *((_DWORD *)DeviceExtension + 416) = v37;
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
  {
    PciApplyHPP((__int64)DeviceExtension);
  }
  if ( DeviceExtension[55] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( PciKsrBoot && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDDDDL(
        *(PVOID *)(*((_QWORD *)DeviceExtension + 18) + 880LL),
        *((unsigned __int16 *)DeviceExtension + 21),
        (unsigned __int8)*((_DWORD *)DeviceExtension + 9) >> 5,
        0x15u,
        (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
        *((_DWORD *)DeviceExtension + 8),
        *((_DWORD *)DeviceExtension + 9) & 0x1F,
        (unsigned __int8)*((_DWORD *)DeviceExtension + 9) >> 5,
        *((unsigned __int16 *)DeviceExtension + 20),
        *((unsigned __int16 *)DeviceExtension + 21),
        HardwarePowerState);
    }
    if ( HardwarePowerState != 1 )
    {
      IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
      if ( IsProxyDevice < 0 )
      {
        goto LABEL_184;
      }
      if ( !DeviceExtension[52]
        && *((_WORD *)DeviceExtension + 20) == 0x8086
        && DeviceExtension[45] == 12
        && DeviceExtension[46] == 3
        && DeviceExtension[47] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, v66, 4u, 2u);
        v67 = *(_WORD *)v66 | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v67, 4u, 2u);
        PciWriteDeviceConfig((__int64)DeviceExtension, v66, 4u, 2u);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v40 = v71;
  if ( (DeviceExtension[1712] & 0x10) == 0 )
  {
    if ( !v68
      || v71 <= 1
      || !_bittest64((const signed __int64 *)DeviceExtension + 211, 0x2Cu)
      && (v41 = *((_QWORD *)DeviceExtension + 27)) != 0
      && *(_WORD *)(v41 + 400)
      && v71 < 3 )
    {
      PciGetDriverProxyEndpoint(&v77, (__int64)PciProbeForRequirements);
      IsProxyDevice = PciDeviceCallCritical((ULONG_PTR)DeviceExtension, v77, 0LL);
      if ( IsProxyDevice < 0 )
      {
        goto LABEL_184;
      }
    }
    else
    {
      v42 = DeviceExtension + 760;
      v43 = 3LL;
      v44 = (_OWORD *)(v68 + 32);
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
    IsProxyDevice = PciGetInterruptRequirement((__int64)DeviceExtension, (__int64)(DeviceExtension + 1280));
    if ( IsProxyDevice < 0 )
    {
      goto LABEL_184;
    }
  }
  if ( DeviceExtension[63] && _bittest64((const signed __int64 *)DeviceExtension + 214, 0x29u) )
  {
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  }
  if ( !_bittest64((const signed __int64 *)DeviceExtension + 211, 0x2Cu) || DeviceExtension[52] )
  {
    if ( DeviceExtension[61] )
    {
      PciMaskMsiXInterrupt((__int64)DeviceExtension);
    }
    if ( DeviceExtension[60] )
    {
      PciMaskMsiInterrupt((__int64)DeviceExtension);
    }
  }
  if ( HardwarePowerState != 1 )
  {
    IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState);
    if ( IsProxyDevice < 0 )
    {
      goto LABEL_184;
    }
  }
  if ( v68 && v40 > 1 )
  {
    v46 = 2LL;
    v47 = DeviceExtension + 240;
    v48 = (_OWORD *)(v68 + 448);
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
  if ( PciDeviceHasBootConfiguration((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x800000000000uLL);
  }
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v31 )
  {
    if ( *((_QWORD *)DeviceExtension + 29) )
    {
      v50 = *(_QWORD *)a3;
      HIDWORD(v84) = *(_DWORD *)(a3 + 8);
      LOWORD(v85) = *(_WORD *)(a3 + 12);
      *(_QWORD *)((char *)&v84 + 4) = v50;
      *((_QWORD *)&v85 + 1) = *((_QWORD *)DeviceExtension + 29);
      IsProxyDevice = PciSaveSlotInformation(
                        (__int64)DeviceExtension,
                        (wchar_t *)L"SlotPersistentInfo",
                        0x26u,
                        0,
                        0x20u,
                        &v84);
      if ( IsProxyDevice < 0 )
      {
        goto LABEL_184;
      }
    }
  }
  if ( !v65 )
  {
    goto LABEL_168;
  }
  *(_QWORD *)((char *)&v86[1] + 6) = *((_QWORD *)DeviceExtension + 169);
  v51 = *(_QWORD *)a3;
  HIWORD(v86[2]) = *((_WORD *)DeviceExtension + 680);
  LODWORD(v86[1]) = *(_DWORD *)(a3 + 8);
  WORD2(v86[1]) = *(_WORD *)(a3 + 12);
  v86[0] = v51;
  if ( (*((_DWORD *)DeviceExtension + 428) & 0x800LL) != 0 )
  {
    memset(&v86[3], 0, 0x104uLL);
  }
  else
  {
    v52 = DeviceExtension + 240;
    v53 = 2LL;
    v54 = &v86[3];
    do
    {
      *v54 = *v52;
      v54[1] = v52[1];
      v54[2] = v52[2];
      v54[3] = v52[3];
      v54[4] = v52[4];
      v54[5] = v52[5];
      v54[6] = v52[6];
      v54 += 8;
      v55 = v52[7];
      v52 += 8;
      *(v54 - 1) = v55;
      --v53;
    }
    while ( v53 );
    *(_DWORD *)v54 = *(_DWORD *)v52;
  }
  HIDWORD(v86[35]) = 0;
  v56 = DeviceExtension[52];
  if ( v56 == 1 || v56 == 2 )
  {
    IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(
                      (__int64)DeviceExtension,
                      (__int64)(DeviceExtension + 760),
                      (__int64)v87);
    if ( IsProxyDevice >= 0 )
    {
      v57 = HIDWORD(v86[35]);
      if ( v87[64] )
      {
        v57 = HIDWORD(v86[35]) | 1;
        HIDWORD(v86[35]) |= 1u;
      }
      if ( v87[0] )
      {
        v57 |= 2u;
        HIDWORD(v86[35]) = v57;
      }
      if ( v87[32] )
      {
        HIDWORD(v86[35]) = v57 | 4;
      }
      goto LABEL_167;
    }
LABEL_184:
    v12 = WorkItem;
    goto LABEL_185;
  }
LABEL_167:
  IsProxyDevice = PciSaveSlotInformation((__int64)DeviceExtension, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v86);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_184;
  }
LABEL_168:
  v58 = DeviceExtension[45];
  if ( v58 )
  {
    if ( v58 != 3 || DeviceExtension[46] )
    {
      goto LABEL_174;
    }
  }
  else if ( DeviceExtension[46] != 1 )
  {
    goto LABEL_174;
  }
  PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_174:
  if ( PciIsThunderboltDevice((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x10000000000uLL);
  }
  if ( _bittest64((const signed __int64 *)(a1 + 736), 0x2Du) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 211, 0x400000000000000uLL);
  }
  *((_DWORD *)DeviceExtension + 425) ^= (*(_DWORD *)(a1 + 760) ^ *((_DWORD *)DeviceExtension + 425)) & 1;
  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
  PciBus_PowerReference(a1, 0);
  PciBus_PowerReference(a1, 4);
  v78 = 0LL;
  DeviceObject->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 222)
    && (DeviceExtension[1688] & 4) != 0
    && !DeviceExtension[52]
    && DeviceExtension[55] )
  {
    PciGetDriverProxyEndpoint(&v78, (__int64)PciDebugDevicePowerCallback);
    KdRegisterPowerHandler(v78, (__int64)DeviceExtension, (__int64)(DeviceExtension + 1776));
  }
  *v80 = DeviceExtension;
  PciBus_PowerDereference(a1, 9);
  ExFreePoolWithTag(P, 'BicP');
  return 0LL;
}
