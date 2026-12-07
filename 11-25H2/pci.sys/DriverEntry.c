/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ArbLibraryInitialize
 *     PciBuildDefaultIoExclusionLists
 *     PciBuildHackTable
 *     PciCfgCheckSecurePciManageConfigSpace
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride
 *     PciCfgGetDeviceConfigSpaceCaptureOverride
 *     PciCfgInitializeRecordContext
 *     PciCheckDsmIgnoreBootConfigStrictMode
 *     PciCheckFpbOptOutInNonNativeMode
 *     PciCheckKsrBootPowerOnD3Devices
 *     PciDeregisterWithEM
 *     PciDiagInitialize
 *     PciGetAcpiTable
 *     PciGetArbiterTracingPolicyFromRegistry
 *     PciGetDebugPorts
 *     PciGetNumaInformation
 *     PciGetRegistryValue
 *     PciGetSystemWideHackFlags
 *     PciInitCfgAccessLogList
 *     PciInitConsoleLock
 *     PciInitializeBusIdleTimeout
 *     PciIsTestSigningEnabled
 *     PciKsrInitialize
 *     PciOpenKey
 *     PcipInitializeIntelAzureLicenseStructures
 *     PcipUninitializeIntelAzureLicenseStructures
 *     PciQueryInterruptSteeringInformation
 *     PciRegisterBugcheckCallback
 *     PciRegisterWithEM
 *     PciUnicodeStringStrStr
 *     PciUnregisterBugcheckCallback
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r12
  void *v5; // rdi
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS NumaInformation; // ebx
  char *Pool2; // rax
  char *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int RegistryValue; // eax
  __int64 v13; // rcx
  PVOID v14; // rbx
  unsigned __int8 *AcpiTable; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v25; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v27; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v28[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v29; // [rsp+B4h] [rbp-4Ch]
  PVOID v30; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h]
  _OWORD SystemInformation[2]; // [rsp+F0h] [rbp-10h] BYREF
  _WHEA_ERROR_SOURCE_CONFIGURATION Configuration; // [rsp+110h] [rbp+10h] BYREF

  memset(&ObjectAttributes, 0, 44);
  v29 = 0;
  P = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  LODWORD(v20) = 0;
  v25 = 0LL;
  DestinationString = 0LL;
  v33 = 0LL;
  v27 = 0LL;
  v34 = 0;
  v32 = 0LL;
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_140044A88 = &WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  unk_140044A90 = 0LL;
  unk_140044AA0 = 0LL;
  unk_140044AA8 = 1LL;
  unk_140044AC0 = 0LL;
  unk_140044AC8 = 0;
  WppLoadTracingSupport();
  unk_140044AA0 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  PciHackTable = 0LL;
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
  PciDriverProxyExtension = 0LL;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent(&PciGlobalLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciBusLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciHvlMapUnmapLock, SynchronizationEvent, 1u);
  PciExternalCfgAccessLockOwner = -1LL;
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciCfgCheckSecurePciManageConfigSpace();
  PciCfgInitializeRecordContext();
  qword_140044B38 = &PciDeviceList;
  PciDeviceList = &PciDeviceList;
  KeInitializeSpinLock(&PciDeviceListLock);
  NumaInformation = PciRegisterBugcheckCallback();
  if ( NumaInformation >= 0 )
  {
    NumaInformation = ArbLibraryInitialize();
    if ( NumaInformation >= 0 )
    {
      PciRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, RegistryPath->MaximumLength, 'BicP');
      if ( !PciRegistryPath.Buffer )
      {
        goto LABEL_4;
      }
      PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
      PciRegistryPath.Length = 0;
      RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
      qword_140045D08 = (__int64)&PciEarlyRestoreList;
      PciEarlyRestoreList = &PciEarlyRestoreList;
      qword_140044938 = (__int64)&PciRcecList;
      PciRcecList = (__int64)&PciRcecList;
      qword_140044BC8 = &PciRecoveryListHead;
      PciRecoveryListHead = &PciRecoveryListHead;
      qword_140044C08 = (__int64)&PciSubPageBarListHead;
      PciSubPageBarListHead = &PciSubPageBarListHead;
      PciKsrInitialize();
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'BicP');
      v9 = Pool2;
      if ( Pool2 )
      {
        RtlInitializeBitMap((PRTL_BITMAP)(Pool2 + 40), (PULONG)Pool2 + 14, 0x100u);
        RtlClearAllBits((PRTL_BITMAP)(v9 + 40));
        *(_QWORD *)&PciSegmentList = v9;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = RegistryPath;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        NumaInformation = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
        if ( NumaInformation >= 0 )
        {
          if ( KeyHandle )
          {
            NumaInformation = PciBuildHackTable(KeyHandle);
            if ( NumaInformation >= 0 )
            {
              LODWORD(v22) = PciRegisterWithEM((__int64)DriverObject);
              NumaInformation = v22;
              if ( (int)v22 >= 0 )
              {
                PciTestSigningEnabled = PciIsTestSigningEnabled();
                LODWORD(v22) = PciGetDebugPorts(v11, v10);
                if ( (int)v22 < 0 )
                {
                  PciDebugPortsCount = 0;
                }
                if ( PciOpenKey(
                       L"\\Registry\\Machine\\System\\CurrentControlSet",
                       0LL,
                       0x20019u,
                       &Handle,
                       (NTSTATUS *)&v22) )
                {
                  PciCfgGetDeviceConfigSpaceCaptureOverride(Handle);
                  if ( (int)PciGetRegistryValue(L"PciCfgLogSize", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v20) >= 0 )
                  {
                    if ( (_DWORD)v20 == 4 && *(_DWORD *)P )
                    {
                      PciCfgAccessLogSize = *(_DWORD *)P;
                    }
                    ExFreePoolWithTag(P, 'BicP');
                    P = 0LL;
                  }
                  PciLockDeviceResources = 0;
                  RegistryValue = PciGetRegistryValue(L"SystemStartOptions", L"Control", Handle, 1, &v25, (ULONG *)&v20);
                  v13 = 2LL;
                  if ( RegistryValue >= 0 )
                  {
                    v14 = v25;
                    v27.Buffer = L"PCILOCK";
                    v28[1] = v20;
                    v28[0] = v20 - 2;
                    *(_DWORD *)&v27.Length = 1048590;
                    v30 = v25;
                    if ( PciUnicodeStringStrStr((__int64)v28, &v27) )
                    {
                      PciLockDeviceResources = 1;
                    }
                    ExFreePoolWithTag(v14, 'BicP');
                    v25 = 0LL;
                  }
                  if ( !PciLockDeviceResources
                    && (int)PciGetRegistryValue(L"PCILock", L"Control\\BiosInfo\\PCI", Handle, 4, &P, (ULONG *)&v20) >= 0 )
                  {
                    if ( (_DWORD)v20 == 4 && *(_DWORD *)P == 1 )
                    {
                      PciLockDeviceResources = 1;
                    }
                    ExFreePoolWithTag(P, 'BicP');
                    P = 0LL;
                  }
                  LODWORD(v22) = PciGetSystemWideHackFlags(v13);
                  NumaInformation = v22;
                  if ( (int)v22 >= 0 )
                  {
                    TestOscOverride = 0;
                    PciQueryInterruptSteeringInformation();
                    PciEnableNativeModeATA = 0;
                    if ( (int)PciGetRegistryValue(
                                L"EnableNativeModeATA",
                                L"Control\\PnP\\PCI",
                                Handle,
                                4,
                                &P,
                                (ULONG *)&v20) >= 0 )
                    {
                      if ( P && (_DWORD)v20 == 4 )
                      {
                        PciEnableNativeModeATA = *(_DWORD *)P;
                        ExFreePoolWithTag(P, 'BicP');
                      }
                      P = 0LL;
                    }
                    PciUsb4SoftwareControlGranted = 0;
                    if ( (int)PciGetRegistryValue(
                                L"Usb4ControlGranted",
                                L"Services\\ACPI\\Parameters",
                                Handle,
                                3,
                                &P,
                                (ULONG *)&v20) >= 0
                      && P
                      && (_DWORD)v20 == 4 )
                    {
                      PciUsb4SoftwareControlGranted = *(_BYTE *)P;
                      ExFreePoolWithTag(P, 'BicP');
                    }
                    if ( PciTestSigningEnabled )
                    {
                      if ( (PciSystemWideHackFlags & 0x8000000) != 0 )
                      {
                        PciUsb4SoftwareControlGranted = 1;
                      }
                      if ( (PciSystemWideHackFlags & 0x20000000) != 0 )
                      {
                        PciUsb4IgnoreDSDBasedDependency = 1;
                      }
                      if ( (PciSystemWideHackFlags & 0x40000000) != 0 )
                      {
                        PciUsb4IgnoreDvsecBasedDependency = 1;
                      }
                    }
                    PciEnableLegacyPcieRuntimePme = 0;
                    PciInitCfgAccessLogList();
                    PciSystemMsiEnabled = 0;
                    if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, (__int64)&v32) >= 0 && (BYTE8(v32) & 1) != 0 )
                    {
                      PciSystemMsiEnabled = 1;
                    }
                    PciNumaNodeCount = 0;
                    PciGroupZeroNumaNodeCount = 0;
                    PciProcessorCount = 0;
                    PciNumaNodes = 0LL;
                    KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
                    NumaInformation = PciGetNumaInformation();
                    if ( NumaInformation >= 0 )
                    {
                      PcipInitializeIntelAzureLicenseStructures();
                      PciWatchdogTable = PciGetAcpiTable(1413563479);
                      if ( !PciWatchdogTable )
                      {
                        PciWatchdogTable = PciGetAcpiTable(1414677591);
                      }
                      AcpiTable = (unsigned __int8 *)PciGetAcpiTable(1346584902);
                      v5 = AcpiTable;
                      if ( AcpiTable )
                      {
                        PciAcpiMajorVersion = AcpiTable[8];
                        if ( (unsigned int)PciAcpiMajorVersion > 3 )
                        {
                          PciAcpiMinorVersion = AcpiTable[131];
                        }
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
                        if ( (unsigned int)VfIsVerificationEnabled(2LL)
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
                        *(_QWORD *)&Configuration.Flags = 0LL;
                        Configuration.Correct = (WHEA_ERROR_SOURCE_CORRECT)PciWheaCorrectErrorSource;
                        Configuration.Reserved = 0LL;
                        Configuration.Initialize = (WHEA_ERROR_SOURCE_INITIALIZE)PciWheaInitErrorSource;
                        Configuration.CreateRecord = (WHEA_ERROR_SOURCE_CREATE_RECORD)PciWheaCreateErrorRecord;
                        Configuration.Recover = (WHEA_ERROR_SOURCE_RECOVER)PciWheaRecoverErrorSource;
                        Configuration.Uninitialize = (WHEA_ERROR_SOURCE_UNINITIALIZE)PciWheaUninitErrorSource;
                        WheaConfigureErrorSource(WheaErrSrcTypePCIe, &Configuration);
                        ExpressDevicesEnabledForWake = 0;
                        KeInitializeSpinLock(&ExpressWakeControlLock);
                        PciDiagInitialize();
                        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
                        if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
                        {
                          Configuration.Uninitialize = (WHEA_ERROR_SOURCE_UNINITIALIZE)26;
                          Configuration.Recover = (WHEA_ERROR_SOURCE_RECOVER)"PCI TraceLogging Enabled!";
                          tlgWriteTransfer_EtwWriteTransfer(
                            v16,
                            (unsigned __int8 *)dword_14003DD92,
                            v17,
                            v18,
                            3u,
                            (_EVENT_DATA_DESCRIPTOR *)&Configuration);
                        }
                        PciEnableArbiterTracing = 0;
                        PciGetArbiterTracingPolicyFromRegistry(KeyHandle);
                        RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &DestinationString;
                        ObjectAttributes.RootDirectory = 0LL;
                        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                        if ( ExCreateCallback((PCALLBACK_OBJECT *)&PowerCallbackObj, &ObjectAttributes, 0, 1u) >= 0 )
                        {
                          PciPowerCallbackRegistrationHandle = ExRegisterCallback(
                                                                 (PCALLBACK_OBJECT)PowerCallbackObj,
                                                                 (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                                 0LL);
                        }
                        else
                        {
                          PowerCallbackObj = 0LL;
                        }
                        PciInitConsoleLock();
                        PciBootFrameBuffer = 0LL;
                        if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                        {
                          PciBootFrameBuffer = *(_QWORD *)&SystemInformation[0];
                        }
                        PciInitializeBusIdleTimeout(KeyHandle);
                        PciCheckFpbOptOutInNonNativeMode(KeyHandle);
                        PciCheckDsmIgnoreBootConfigStrictMode(KeyHandle);
                        PciCheckKsrBootPowerOnD3Devices(KeyHandle);
                        NumaInformation = 0;
                      }
                    }
                  }
                }
                else
                {
                  NumaInformation = v22;
                }
              }
            }
          }
        }
      }
      else
      {
LABEL_4:
        NumaInformation = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'BicP');
  }
  if ( NumaInformation < 0 )
  {
    PcipUninitializeIntelAzureLicenseStructures();
    PciCfgDestroyDeviceConfigSpaceCaptureOverride();
    if ( PciBugcheckCallbackRecord )
    {
      PciUnregisterBugcheckCallback();
    }
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 'BicP');
      PciRegistryPath.Buffer = 0LL;
    }
    if ( *(_QWORD *)&PciSegmentList )
    {
      ExFreePoolWithTag(*(PVOID *)&PciSegmentList, 'BicP');
      *(_QWORD *)&PciSegmentList = 0LL;
    }
    if ( PciWatchdogTable )
    {
      ExFreePoolWithTag(PciWatchdogTable, 'BicP');
    }
    if ( PciDebugPorts )
    {
      ExFreePoolWithTag(PciDebugPorts, 'BicP');
    }
    if ( PciHackTable )
    {
      ExFreePoolWithTag(PciHackTable, 'BicP');
    }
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
    PciDriverProxyExtension = 0LL;
  }
  return NumaInformation;
}
