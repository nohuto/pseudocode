/*
 * XREFs of DriverEntry @ 0x140088A6C
 * Callers:
 *     GsDriverEntry @ 0x140088420 (GsDriverEntry.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciRegisterBugcheckCallback @ 0x1400284E8 (PciRegisterBugcheckCallback.c)
 *     PciUnregisterBugcheckCallback @ 0x14002858C (PciUnregisterBugcheckCallback.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x14004F344 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x14004F368 (PciCheckFpbOptOutInNonNativeMode.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x14004F3F8 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x14004F8B0 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciCfgInitializeRecordContext @ 0x140050AA0 (PciCfgInitializeRecordContext.c)
 *     PciInitCfgAccessLogList @ 0x140050DF0 (PciInitCfgAccessLogList.c)
 *     PciCfgCheckSecurePciManageConfigSpace @ 0x140050EA4 (PciCfgCheckSecurePciManageConfigSpace.c)
 *     PcipUninitializeIntelAzureLicenseStructures @ 0x140051148 (PcipUninitializeIntelAzureLicenseStructures.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x140055C60 (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDeregisterWithEM @ 0x14005F65C (PciDeregisterWithEM.c)
 *     PciIsTestSigningEnabled @ 0x140067A84 (PciIsTestSigningEnabled.c)
 *     ArbLibraryInitialize @ 0x14006A790 (ArbLibraryInitialize.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x14007339C (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciGetRegistryValue @ 0x14007356C (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x140079230 (PciOpenKey.c)
 *     PciUnicodeStringStrStr @ 0x140082784 (PciUnicodeStringStrStr.c)
 *     WppInitKm @ 0x1400829C4 (WppInitKm.c)
 *     PciCheckKsrBootPowerOnD3Devices @ 0x140083764 (PciCheckKsrBootPowerOnD3Devices.c)
 *     PciGetNumaInformation @ 0x140084CAC (PciGetNumaInformation.c)
 *     WppLoadTracingSupport @ 0x140085BC0 (WppLoadTracingSupport.c)
 *     PciGetSystemWideHackFlags @ 0x140088008 (PciGetSystemWideHackFlags.c)
 *     PciQueryInterruptSteeringInformation @ 0x1400881E8 (PciQueryInterruptSteeringInformation.c)
 *     PciInitConsoleLock @ 0x140088354 (PciInitConsoleLock.c)
 *     PcipInitializeIntelAzureLicenseStructures @ 0x140088744 (PcipInitializeIntelAzureLicenseStructures.c)
 *     PciDiagInitialize @ 0x140088800 (PciDiagInitialize.c)
 *     PciRegisterWithEM @ 0x140088938 (PciRegisterWithEM.c)
 *     PciKsrInitialize @ 0x1400899B0 (PciKsrInitialize.c)
 *     wil_InitializeFeatureStaging @ 0x140089D44 (wil_InitializeFeatureStaging.c)
 *     PciBuildHackTable @ 0x140089E08 (PciBuildHackTable.c)
 *     PciBuildDefaultIoExclusionLists @ 0x14008A0FC (PciBuildDefaultIoExclusionLists.c)
 *     PciGetAcpiTable @ 0x14008A290 (PciGetAcpiTable.c)
 *     PciInitializeBusIdleTimeout @ 0x14008A3E0 (PciInitializeBusIdleTimeout.c)
 *     PciGetDebugPorts @ 0x14008A518 (PciGetDebugPorts.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r12
  void *v5; // rdi
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS NumaInformation; // ebx
  __int64 Pool2; // rax
  __int64 v9; // rsi
  int RegistryValue; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  PVOID v13; // rbx
  __int64 AcpiTable; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v24; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v26; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v27[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v28; // [rsp+B4h] [rbp-4Ch]
  PVOID v29; // [rsp+B8h] [rbp-48h]
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h]
  _OWORD SystemInformation[2]; // [rsp+F0h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+110h] [rbp+10h] BYREF
  __int64 (__fastcall *v36)(int, __int64, __int64); // [rsp+120h] [rbp+20h]
  __int64 (__fastcall *v37)(__int64, __int64, __int64, unsigned int, __int64); // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v38)(PWHEA_ERROR_RECORD, GUID *); // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]
  __int64 v40; // [rsp+140h] [rbp+40h]

  memset(&ObjectAttributes, 0, 44);
  v28 = 0;
  P = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  LODWORD(v19) = 0;
  v24 = 0LL;
  DestinationString = 0LL;
  v32 = 0LL;
  v26 = 0LL;
  v33 = 0;
  v31 = 0LL;
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  PciWatchdogTable = 0LL;
  PciPostVgaDeviceId = 0LL;
  v4 = 0;
  PciSkipWppTracing = 0;
  v5 = 0LL;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  PciDriverObject = DriverObject;
  WPP_MAIN_CB.Queue.Wcb.DeviceObject = 0LL;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent(&PciGlobalLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciBusLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciHvlMapUnmapLock, SynchronizationEvent, 1u);
  PciExternalCfgAccessLockOwner = -1LL;
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciCfgCheckSecurePciManageConfigSpace();
  PciCfgInitializeRecordContext();
  WPP_MAIN_CB.DeviceQueue.Lock = (unsigned __int64)&WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
  WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink = (_LIST_ENTRY *)&WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
  KeInitializeSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceQueue.32);
  NumaInformation = PciRegisterBugcheckCallback();
  if ( NumaInformation >= 0 )
  {
    NumaInformation = ArbLibraryInitialize();
    if ( NumaInformation >= 0 )
    {
      PciRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(256LL, RegistryPath->MaximumLength, 1114202960LL);
      if ( !PciRegistryPath.Buffer )
        goto LABEL_4;
      PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
      PciRegistryPath.Length = 0;
      RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
      qword_140045D08 = (__int64)&PciEarlyRestoreList;
      PciEarlyRestoreList = &PciEarlyRestoreList;
      qword_140044938 = (__int64)&PciRcecList;
      PciRcecList = (__int64)&PciRcecList;
      *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) = &WPP_MAIN_CB.Reserved;
      WPP_MAIN_CB.Reserved = &WPP_MAIN_CB.Reserved;
      qword_140044C08 = (__int64)&PciSubPageBarListHead;
      PciSubPageBarListHead = &PciSubPageBarListHead;
      PciKsrInitialize();
      Pool2 = ExAllocatePool2(64LL, 88LL, 1114202960LL);
      v9 = Pool2;
      if ( Pool2 )
      {
        RtlInitializeBitMap((PRTL_BITMAP)(Pool2 + 40), (PULONG)(Pool2 + 56), 0x100u);
        RtlClearAllBits((PRTL_BITMAP)(v9 + 40));
        *(_QWORD *)&PciSegmentList = v9;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 576;
        ObjectAttributes.ObjectName = RegistryPath;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        NumaInformation = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( NumaInformation >= 0 )
        {
          if ( KeyHandle )
          {
            NumaInformation = PciBuildHackTable();
            if ( NumaInformation >= 0 )
            {
              LODWORD(v21) = PciRegisterWithEM((__int64)DriverObject);
              NumaInformation = v21;
              if ( (int)v21 >= 0 )
              {
                LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) = PciIsTestSigningEnabled();
                LODWORD(v21) = PciGetDebugPorts();
                if ( (int)v21 < 0 )
                  PciDebugPortsCount = 0;
                if ( PciOpenKey(
                       L"\\Registry\\Machine\\System\\CurrentControlSet",
                       0LL,
                       0x20019u,
                       &Handle,
                       (NTSTATUS *)&v21) )
                {
                  PciCfgGetDeviceConfigSpaceCaptureOverride();
                  if ( (int)PciGetRegistryValue(
                              L"PciCfgLogSize",
                              (const WCHAR *)L"Control\\PnP\\PCI",
                              Handle,
                              4,
                              &P,
                              (ULONG *)&v19) >= 0 )
                  {
                    if ( (_DWORD)v19 == 4 && *(_DWORD *)P )
                      PciCfgAccessLogSize = *(_DWORD *)P;
                    ExFreePoolWithTag(P, 0x42696350u);
                    P = 0LL;
                  }
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
                  RegistryValue = PciGetRegistryValue(
                                    L"SystemStartOptions",
                                    (const WCHAR *)L"Control",
                                    Handle,
                                    1,
                                    &v24,
                                    (ULONG *)&v19);
                  v12 = 2LL;
                  if ( RegistryValue >= 0 )
                  {
                    v13 = v24;
                    v26.Buffer = L"PCILOCK";
                    v27[1] = v19;
                    v27[0] = v19 - 2;
                    *(_DWORD *)&v26.Length = 1048590;
                    v29 = v24;
                    if ( PciUnicodeStringStrStr((__int64)v27, &v26) )
                      LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                    ExFreePoolWithTag(v13, 0x42696350u);
                    v24 = 0LL;
                  }
                  if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
                    && (int)PciGetRegistryValue(
                              L"PCILock",
                              (const WCHAR *)L"Control\\BiosInfo\\PCI",
                              Handle,
                              4,
                              &P,
                              (ULONG *)&v19) >= 0 )
                  {
                    if ( (_DWORD)v19 == 4 && *(_DWORD *)P == 1 )
                      LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                    ExFreePoolWithTag(P, 0x42696350u);
                    P = 0LL;
                  }
                  LODWORD(v21) = PciGetSystemWideHackFlags(v12, v11);
                  NumaInformation = v21;
                  if ( (int)v21 >= 0 )
                  {
                    TestOscOverride = 0;
                    PciQueryInterruptSteeringInformation();
                    *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) = 0;
                    if ( (int)PciGetRegistryValue(
                                L"EnableNativeModeATA",
                                (const WCHAR *)L"Control\\PnP\\PCI",
                                Handle,
                                4,
                                &P,
                                (ULONG *)&v19) >= 0 )
                    {
                      if ( P && (_DWORD)v19 == 4 )
                      {
                        *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) = *(_DWORD *)P;
                        ExFreePoolWithTag(P, 0x42696350u);
                      }
                      P = 0LL;
                    }
                    PciUsb4SoftwareControlGranted = 0;
                    if ( (int)PciGetRegistryValue(
                                L"Usb4ControlGranted",
                                (const WCHAR *)L"Services\\ACPI\\Parameters",
                                Handle,
                                3,
                                &P,
                                (ULONG *)&v19) >= 0
                      && P
                      && (_DWORD)v19 == 4 )
                    {
                      PciUsb4SoftwareControlGranted = *(_BYTE *)P;
                      ExFreePoolWithTag(P, 0x42696350u);
                    }
                    if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) )
                    {
                      if ( (PciSystemWideHackFlags & 0x8000000) != 0 )
                        PciUsb4SoftwareControlGranted = 1;
                      if ( (PciSystemWideHackFlags & 0x20000000) != 0 )
                        PciUsb4IgnoreDSDBasedDependency = 1;
                      if ( (PciSystemWideHackFlags & 0x40000000) != 0 )
                        PciUsb4IgnoreDvsecBasedDependency = 1;
                    }
                    PciEnableLegacyPcieRuntimePme = 0;
                    PciInitCfgAccessLogList();
                    BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
                    if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v31) >= 0 && (BYTE8(v31) & 1) != 0 )
                      BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                    PciNumaNodeCount = 0;
                    PciGroupZeroNumaNodeCount = 0;
                    PciProcessorCount = 0;
                    PciNumaNodes = 0LL;
                    KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
                    NumaInformation = PciGetNumaInformation();
                    if ( NumaInformation >= 0 )
                    {
                      PcipInitializeIntelAzureLicenseStructures();
                      PciWatchdogTable = (PVOID)PciGetAcpiTable(1413563479LL);
                      if ( !PciWatchdogTable )
                        PciWatchdogTable = (PVOID)PciGetAcpiTable(1414677591LL);
                      AcpiTable = PciGetAcpiTable(1346584902LL);
                      v5 = (void *)AcpiTable;
                      if ( AcpiTable )
                      {
                        PciAcpiMajorVersion = *(unsigned __int8 *)(AcpiTable + 8);
                        if ( (unsigned int)PciAcpiMajorVersion > 3 )
                          PciAcpiMinorVersion = *(unsigned __int8 *)(AcpiTable + 131);
                      }
                      else
                      {
                        PciAcpiMajorVersion = 0;
                        PciAcpiMinorVersion = 0;
                      }
                      NumaInformation = PciBuildDefaultIoExclusionLists();
                      if ( NumaInformation >= 0 )
                      {
                        v4 = 1;
                        PcipSavedAssignSlotResources = (__int64)HalPrivateDispatchTable[8];
                        HalPrivateDispatchTable[8] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciAssignSlotResources;
                        PcipSavedTranslateBusAddress = (__int64)HalPrivateDispatchTable[7];
                        HalPrivateDispatchTable[7] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciTranslateBusAddress;
                        HalPrivateDispatchTable[70] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciEarlyRestoreResources;
                        HalPrivateDispatchTable[78] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciMarkHiberPhase;
                        HalPrivateDispatchTable[88] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciMultiStageResumeCapable;
                        HalPrivateDispatchTable[162] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciExternalConfigSpaceAccess;
                        if ( (unsigned int)VfIsVerificationEnabled(2LL, 0LL)
                          && IoRegisterPlugPlayNotification(
                               EventCategoryHardwareProfileChange,
                               0,
                               0LL,
                               DriverObject,
                               (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciVerifierProfileChangeCallback,
                               0LL,
                               &PciVerifierNotificationHandle) >= 0 )
                        {
                          PciVerifierRegistered = 1;
                        }
                        v35.Ptr = 0LL;
                        *(_QWORD *)&v35.Size = PciWheaCorrectErrorSource;
                        v40 = 0LL;
                        v36 = PciWheaInitErrorSource;
                        v37 = PciWheaCreateErrorRecord;
                        v38 = PciWheaRecoverErrorSource;
                        v39 = (__int64)PciWheaUninitErrorSource;
                        WheaConfigureErrorSource(4LL, &v35);
                        *(_DWORD *)&WPP_MAIN_CB.SectorSize = 0;
                        KeInitializeSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
                        PciDiagInitialize();
                        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
                        if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
                        {
                          v39 = 26LL;
                          v38 = (__int64 (__fastcall *)(PWHEA_ERROR_RECORD, GUID *))"PCI TraceLogging Enabled!";
                          tlgWriteTransfer_EtwWriteTransfer(v15, (unsigned __int8 *)dword_14003DD92, v16, v17, 3u, &v35);
                        }
                        PciEnableArbiterTracing = 0;
                        PciGetArbiterTracingPolicyFromRegistry(KeyHandle);
                        RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &DestinationString;
                        ObjectAttributes.RootDirectory = 0LL;
                        ObjectAttributes.Attributes = 80;
                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                        if ( ExCreateCallback(
                               (PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.ListEntry.Blink,
                               &ObjectAttributes,
                               0,
                               1u) >= 0 )
                          *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = ExRegisterCallback(
                                                                                 (PCALLBACK_OBJECT)WPP_MAIN_CB.Queue.ListEntry.Blink,
                                                                                 (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                                                 0LL);
                        else
                          WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
                        PciInitConsoleLock();
                        WPP_MAIN_CB.Queue.Wcb.DeviceContext = 0LL;
                        if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                          WPP_MAIN_CB.Queue.Wcb.DeviceContext = *(void **)&SystemInformation[0];
                        PciInitializeBusIdleTimeout(KeyHandle);
                        PciCheckFpbOptOutInNonNativeMode((__int64)KeyHandle);
                        PciCheckDsmIgnoreBootConfigStrictMode((__int64)KeyHandle);
                        PciCheckKsrBootPowerOnD3Devices((__int64)KeyHandle);
                        NumaInformation = 0;
                      }
                    }
                  }
                }
                else
                {
                  NumaInformation = v21;
                }
              }
            }
          }
        }
      }
      else
      {
LABEL_4:
        NumaInformation = -1073741670;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  if ( NumaInformation < 0 )
  {
    PcipUninitializeIntelAzureLicenseStructures();
    PciCfgDestroyDeviceConfigSpaceCaptureOverride();
    if ( *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong )
      PciUnregisterBugcheckCallback();
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 0x42696350u);
      PciRegistryPath.Buffer = 0LL;
    }
    if ( *(_QWORD *)&PciSegmentList )
    {
      ExFreePoolWithTag(*(PVOID *)&PciSegmentList, 0x42696350u);
      *(_QWORD *)&PciSegmentList = 0LL;
    }
    if ( PciWatchdogTable )
      ExFreePoolWithTag(PciWatchdogTable, 0x42696350u);
    if ( PciDebugPorts )
      ExFreePoolWithTag(PciDebugPorts, 0x42696350u);
    if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
      ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, 0x42696350u);
    PciDeregisterWithEM();
    if ( v4 )
    {
      RtlFreeRangeList(&PciIsaBitExclusionList);
      RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
    }
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    if ( g_wil_details_featureUsageProvider )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0LL;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
    WPP_MAIN_CB.Queue.Wcb.DeviceObject = 0LL;
  }
  return NumaInformation;
}
