/*
 * XREFs of IopInitializePlugPlayServices
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _CmAddDeviceToContainer
 *     _CmCreateDevice
 *     _CmSetDeviceRegProp
 *     _PnpCtxGetCachedContextBaseKey
 *     ArbInitializeOsInaccessibleRange
 *     ArbLibraryInitialize
 *     CmRegisterSystemHiveLimitCallback
 *     EtwRegister
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite2
 *     IoCreateDevice
 *     IoCreateDriver
 *     IoDeleteDevice
 *     IoDeleteDriver
 *     IoInvalidateInit
 *     IopBusNumberInitialize
 *     IopCreateRegistryKeyEx
 *     IopDmaInitialize
 *     IopGetRegistryValue
 *     IopInitializeResourceMap
 *     IopIrqInitialize
 *     IopMemInitialize
 *     IopOpenRegistryKeyEx
 *     IopPortInitialize
 *     McGenEventRegister_EtwRegister
 *     memset_0
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 *     PiAuFreeUserSids
 *     PiCslInitialize
 *     PiDcHandleSystemFirmwareUpdate
 *     PiDcInit
 *     PiDmaGuardInitialize
 *     PiDmInit
 *     PiDqInit
 *     PiInitCacheGroupInformation
 *     PiInitFirmwareResources
 *     PiKsrNotifyInitialize
 *     PipAllocateDeviceNode
 *     PipCheckSystemFirmwareUpdated
 *     PipHardwareConfigInit
 *     PipInitDeviceOverrideCache
 *     PipMigratePnpState
 *     PiPnpRtlInit
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 *     PipResetDevices
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PipUpdateAsyncOptionsCallback
 *     PipUpdateSetupInProgress
 *     PipUpdateSetupInProgressNotify
 *     PiSwInit
 *     PiUEventInit
 *     PiUEventProcessRegistry
 *     PnpAcquireDependencyRelationsLock
 *     PnpAllocateDeviceInstancePath
 *     PnpBusTypeGuidInitialize
 *     PnpCopyDeviceInstancePath
 *     PnpDiagnosticTrace
 *     PnpGetRegistryDword
 *     PnpInitializeDeviceEvents
 *     PnpInitializeNotification
 *     PnpInitializePnpWatchdogs
 *     PnpLogEvent
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PnpReleaseDependencyRelationsLock
 *     PnpRequestDeviceAction
 *     PpDevCfgInit
 *     PpInitializeBootDDB
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     TlgRegisterAggregateProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     ZwClose
 *     ZwCreateKey
 */

int __fastcall IopInitializePlugPlayServices(__int64 a1, __int64 a2)
{
  unsigned int *v3; // rbx
  unsigned int *v4; // rdi
  int result; // eax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int CachedContextBaseKey; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int16 v18; // ax
  __int16 v19; // cx
  __int64 v20; // rcx
  void *v21; // rbx
  struct _DEVICE_OBJECT *v22; // rsi
  struct _DEVICE_OBJECT *v23; // rcx
  NTSTATUS v24; // eax
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  PVOID P; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING v30; // [rsp+60h] [rbp-A8h] BYREF
  int v31; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v32; // [rsp+74h] [rbp-94h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-90h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-88h] BYREF
  ULONG Disposition; // [rsp+88h] [rbp-80h] BYREF
  int v36; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int128 v37; // [rsp+90h] [rbp-78h] BYREF
  PVOID v38; // [rsp+A0h] [rbp-68h] BYREF
  void *v39; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v40; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v41; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING v42; // [rsp+C0h] [rbp-48h] BYREF
  UNICODE_STRING GuidString; // [rsp+D0h] [rbp-38h] BYREF
  UNICODE_STRING v44; // [rsp+E0h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-18h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-8h] BYREF
  PSID v47[8]; // [rsp+138h] [rbp+30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+178h] [rbp+70h] BYREF
  __int64 v49; // [rsp+188h] [rbp+80h]
  __int64 v50; // [rsp+190h] [rbp+88h]

  *(_QWORD *)&v37 = 0LL;
  Handle = 0LL;
  v39 = 0LL;
  *(_DWORD *)(&v30.MaximumLength + 1) = 0;
  DeviceObject = 0LL;
  Disposition = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v38 = 0LL;
  P = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  KeyHandle = 0LL;
  *(_DWORD *)(&v42.MaximumLength + 1) = 0;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  LOBYTE(v27) = 0;
  DestinationString = 0LL;
  v44 = 0LL;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 != 1 )
    {
      return -1073741584;
    }
    v24 = McGenEventRegister_EtwRegister(
            (const GUID *)MS_KernelPnP_Provider,
            a2,
            MS_KernelPnP_Provider_Context,
            MS_KernelPnP_Provider_Context);
    PnpEtwHandle = MS_KernelPnP_Provider_Context[0];
    v25 = 0;
    if ( v24 < 0 )
    {
      v25 = v24;
    }
    result = EtwRegister(
               &MS_KernelPnP_Rundown_Provider,
               (PETWENABLECALLBACK)PnpDiagRundownRegisterCallback,
               0LL,
               &PnpRundownEtwHandle);
    if ( result >= 0 )
    {
      result = v25;
      if ( v25 >= 0 )
      {
        TlgRegisterAggregateProvider((__int64)&dword_140E06FC8);
        TlgRegisterAggregateProvider((__int64)&dword_140E06F90);
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06F58, 0LL, 0LL);
        result = PiDcInit(1);
        if ( result >= 0 )
        {
          result = PiUEventInit(1);
          if ( result >= 0 )
          {
            v26 = *(_QWORD *)(a1 + 240);
            *(_QWORD *)&UserData.Size = 80LL;
            v50 = 8LL;
            UserData.Ptr = v26 + 136;
            v49 = v26 + 3864;
            PnpDiagnosticTrace(&KMPnPEvt_OsLoader_Time, 2u, &UserData);
            result = PiPnpRtlInit(1u);
            if ( result >= 0 )
            {
              result = PiCslInitialize();
              if ( result >= 0 )
              {
                CachedContextBaseKey = PiDmaGuardInitialize(1);
                if ( CachedContextBaseKey < 0 )
                {
                  return CachedContextBaseKey;
                }
                DeviceObject = 0LL;
                if ( (int)KsrGetFirmwareInformation(&DeviceObject) < 0 )
                {
                  PnpKsrEnabled = 0;
                }
                else
                {
                  PnpKsrEnabled = 1;
                  result = PiKsrNotifyInitialize();
                  if ( result < 0 )
                  {
                    return result;
                  }
                }
                PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 10, 0, 0LL, 0LL, 0LL, 0LL);
                LOWORD(PnpShutdownEvent.Header.Lock) = 0;
                PnpShutdownEvent.Header.WaitListHead.Blink = &PnpShutdownEvent.Header.WaitListHead;
                PnpShutdownEvent.Header.WaitListHead.Flink = &PnpShutdownEvent.Header.WaitListHead;
                PnpShutdownEvent.Header.Size = 6;
                PnpShutdownEvent.Header.SignalState = 0;
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x400) == 0 )
                {
                  PpInitializeBootDDB(a1, 1);
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    PnPInitialized = 0;
    PnpSystemHiveLimits = 80;
    dword_140E664A4 = 90;
    CmRegisterSystemHiveLimitCallback(a1, a2, (__int64)&PnpSystemHiveLimits);
    PnpSystemHiveTooLarge = 0;
    ObjectAttributes.ObjectName = &CmRegistryMachineHardwareDescriptionSystemName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition) >= 0 )
    {
      if ( IopGetRegistryValue(KeyHandle, L"OldSystemBiosDate", 0, &v38) >= 0 )
      {
        v3 = (unsigned int *)v38;
        if ( v38 )
        {
          if ( IopGetRegistryValue(KeyHandle, L"SystemBiosDate", 0, &P) >= 0 )
          {
            v4 = (unsigned int *)P;
            if ( P )
            {
              RtlInitUnicodeString(&DestinationString, (PCWSTR)((char *)v3 + v3[2]));
              RtlInitUnicodeString(&v44, (PCWSTR)((char *)v4 + v4[2]));
              PnpLogEvent((const void **)&DestinationString, (const void **)&v44, 1073741868, 0LL, 0);
              ExFreePoolWithTag(v4, 0);
            }
          }
          ExFreePoolWithTag(v3, 0);
        }
      }
      ZwClose(KeyHandle);
    }
    qword_140F8C768 = 0LL;
    qword_140F8C728 = (__int64)&PnpDeviceCompletionQueue;
    *(_QWORD *)&PnpDeviceCompletionQueue = &PnpDeviceCompletionQueue;
    Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
    Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
    qword_140F8C740 = (__int64)&qword_140F8C738;
    qword_140F8C738 = (__int64)&qword_140F8C738;
    dword_140F8C730 = 0;
    Object.Header.Type = 5;
    Object.Header.Size = 8;
    Object.Header.SignalState = 0;
    Object.Limit = 0x7FFFFFFF;
    PiInitFirmwareResources(a1);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x400) == 0 )
    {
      PpInitializeBootDDB(a1, 0);
    }
    PipInitDeviceOverrideCache();
    LOWORD(PnpSystemDeviceEnumerationComplete.Header.Lock) = 0;
    PnpSystemDeviceEnumerationComplete.Header.WaitListHead.Blink = &PnpSystemDeviceEnumerationComplete.Header.WaitListHead;
    PnpSystemDeviceEnumerationComplete.Header.WaitListHead.Flink = &PnpSystemDeviceEnumerationComplete.Header.WaitListHead;
    PnpSystemDeviceEnumerationComplete.Header.Size = 6;
    PnpSystemDeviceEnumerationComplete.Header.SignalState = 0;
    result = PiInitCacheGroupInformation();
    if ( result >= 0 )
    {
      PpRegistrySemaphore.Header.Type = 5;
      PpRegistrySemaphore.Header.WaitListHead.Blink = &PpRegistrySemaphore.Header.WaitListHead;
      PpRegistrySemaphore.Header.WaitListHead.Flink = &PpRegistrySemaphore.Header.WaitListHead;
      v6 = &IopLegacyBusInformationTable;
      PpRegistrySemaphore.Header.Size = 8;
      PpRegistrySemaphore.Header.SignalState = 1;
      PpRegistrySemaphore.Limit = 1;
      do
      {
        v6[1] = v6;
        *v6 = v6;
        v6 += 2;
      }
      while ( (__int64)v6 < (__int64)&PiDDBLock );
      IopInitializeResourceMap(a1);
      IopAllocateBootResourcesRoutine = (__int64)IopReportBootResources;
      IopInitReservedResourceList = 0LL;
      PnpDefaultInterfaceType = 1;
      ArbInitializeOsInaccessibleRange(dword_140E2DDB8);
      CachedContextBaseKey = ArbLibraryInitialize();
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopPortInitialize(v8, v7);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopMemInitialize(v11, v10);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopDmaInitialize(v13, v12);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopIrqInitialize(v15, v14);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopBusNumberInitialize(v17, v16);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = PiPnpRtlInit(0);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      PipMigratePnpState();
      CachedContextBaseKey = PiDmInit();
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v39);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      v30.Buffer = L"Control\\Pnp";
      *(_DWORD *)&v30.Length = 1572886;
      if ( (int)IopCreateRegistryKeyEx(&Handle, v39, &v30, 0xF003Fu, 0, 0LL) < 0 )
      {
        goto LABEL_45;
      }
      if ( IopGetRegistryValue(Handle, L"BootOptions", 0, &v40) >= 0 )
      {
        if ( *((_DWORD *)v40 + 1) == 4 && *((_DWORD *)v40 + 3) == 4 )
        {
          PnpBootOptions = *(_DWORD *)((char *)v40 + *((unsigned int *)v40 + 2));
        }
        ExFreePoolWithTag(v40, 0);
      }
      if ( IopGetRegistryValue(Handle, L"FindBestConfigurationTimeout", 0, &v41) >= 0 )
      {
        if ( *((_DWORD *)v41 + 1) == 4 && *((_DWORD *)v41 + 3) == 4 )
        {
          PnpFindBestConfigurationTimeout = *(_DWORD *)((char *)v41 + *((unsigned int *)v41 + 2));
        }
        ExFreePoolWithTag(v41, 0);
      }
      v31 = 0;
      if ( (int)PnpGetRegistryDword(Handle, L"DmaGuardTestMode", &v31) >= 0 && v31 == 1 )
      {
        PipDmaGuardTestMode = 1;
      }
      PiUEventProcessRegistry(Handle);
      v32 = 0;
      if ( (int)PnpGetRegistryDword(Handle, L"KEventNotificationLong", &v32) < 0 )
      {
        v18 = 5000;
      }
      else
      {
        v18 = v32;
        v19 = 100;
        if ( v32 < 0x64 || (v19 = -5536, v32 > 0xEA60) )
        {
          PiNotifyLongRunningMs = v19;
LABEL_44:
          qword_140F8D350 = (__int64)PipUpdateAsyncOptionsCallback;
          qword_140F8D358 = (__int64)Handle;
          *(_QWORD *)PnpAsyncOptionsWorkItem = 0LL;
          PipUpdateAsyncOptionsCallback(Handle);
          Handle = 0LL;
LABEL_45:
          *(_DWORD *)&v30.Length = 4063292;
          v30.Buffer = L"\\Registry\\Machine\\System\\Setup";
          if ( IopOpenRegistryKeyEx(&Handle, 0LL, &v30, 0x20019u) >= 0 )
          {
            PipUpdateSetupInProgress(Handle);
            if ( IopGetRegistryValue(Handle, L"Upgrade", 0, &P) >= 0 )
            {
              if ( *((_DWORD *)P + 1) == 4
                && *((_DWORD *)P + 3) == 4
                && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
              {
                PnpSetupUpgradeInProgress = 1;
              }
              ExFreePoolWithTag(P, 0);
            }
            if ( IopGetRegistryValue(Handle, L"RollbackActive", 0, &P) >= 0 )
            {
              if ( *((_DWORD *)P + 1) == 4
                && *((_DWORD *)P + 3) == 4
                && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
              {
                PnpSetupRollbackActiveInProgress = 1;
              }
              ExFreePoolWithTag(P, 0);
            }
            if ( PnpSetupInProgress || PnpSetupOOBEInProgress )
            {
              qword_140F8D310 = (__int64)PipUpdateSetupInProgressCallback;
              qword_140F8D318 = (__int64)Handle;
              *(_QWORD *)PnpSetupWorkItem = 0LL;
              PipUpdateSetupInProgressNotify(Handle, 0);
            }
            else
            {
              ZwClose(Handle);
            }
            Handle = 0LL;
          }
          CachedContextBaseKey = PipHardwareConfigInit((GUID *)(*(_QWORD *)(a1 + 240) + 2568LL));
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          PipCheckSystemFirmwareUpdated(&v27);
          CachedContextBaseKey = PiDcInit(0);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          memset_0(v47, 0, sizeof(v47));
          CachedContextBaseKey = PiAuCreateUserSids(v47);
          if ( CachedContextBaseKey >= 0 )
          {
            CachedContextBaseKey = PiAuCreateStandardSecurityObject(v47);
            if ( CachedContextBaseKey >= 0 )
            {
              CachedContextBaseKey = PiAuCreateLocalSystemSecurityObject(v47);
            }
          }
          PiAuFreeUserSids((__int64)v47);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          CachedContextBaseKey = PiDqInit();
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          CachedContextBaseKey = PpDevCfgInit();
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          PipResetDevices(v20);
          CachedContextBaseKey = CmCreateDevice(
                                   *(__int64 *)&PiPnpRtlCtx,
                                   (__int64)L"HTREE\\ROOT\\0",
                                   983103,
                                   (HANDLE *)&v37,
                                   0LL,
                                   0);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          v21 = (void *)v37;
          CmSetDeviceRegProp(
            *(__int64 *)&PiPnpRtlCtx,
            (WCHAR *)L"HTREE\\ROOT\\0",
            (void *)v37,
            37,
            1u,
            L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
            0x4Eu,
            0);
          v36 = 0;
          CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, (WCHAR *)L"HTREE\\ROOT\\0", v21, 11, 4u, &v36, 4u, 0);
          ZwClose(v21);
          qword_140F8C7D8 = (__int64)&IopPendingEjects;
          IopPendingEjects = (__int64)&IopPendingEjects;
          qword_140F8C858 = (__int64)&IopPendingSurpriseRemovals;
          IopPendingSurpriseRemovals = &IopPendingSurpriseRemovals;
          ExInitializeResourceLite2(&IopDeviceTreeLock, -1);
          ExInitializeResourceLite2(&IopSurpriseRemoveListLock, -1);
          ExInitializeResourceLite2(&PiEngineLock, -1);
          PnpSpinLock = 0LL;
          PiResourceListLock.Event.Header.WaitListHead.Blink = &PiResourceListLock.Event.Header.WaitListHead;
          PiResourceListLock.Event.Header.WaitListHead.Flink = &PiResourceListLock.Event.Header.WaitListHead;
          PiResourceListLock.Count = 1;
          PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead.Blink = &PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead;
          PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead.Flink = &PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead;
          PiResourceListLock.Owner = 0LL;
          PiResourceListLock.Contention = 0;
          LOWORD(PiResourceListLock.Event.Header.Lock) = 1;
          PiResourceListLock.Event.Header.Size = 6;
          PiResourceListLock.Event.Header.SignalState = 0;
          PnpRebuildPowerRelationsQueueLock.Count = 1;
          PnpRebuildPowerRelationsQueueLock.Owner = 0LL;
          PnpRebuildPowerRelationsQueueLock.Contention = 0;
          LOWORD(PnpRebuildPowerRelationsQueueLock.Event.Header.Lock) = 1;
          PnpRebuildPowerRelationsQueueLock.Event.Header.Size = 6;
          PnpRebuildPowerRelationsQueueLock.Event.Header.SignalState = 0;
          ExInitializeResourceLite2(&PiDependencyRelationsLock, -1);
          PiDependencyEdgeWriteLock = 0LL;
          PnpAcquireDependencyRelationsLock(1);
          qword_140F8D248 = (__int64)&PiDependencyNodeListHead;
          PiDependencyNodeListHead = (__int64)&PiDependencyNodeListHead;
          qword_140F8D258 = (__int64)&PiDependencyNodeEmptyList;
          PiDependencyNodeEmptyList = (__int64)&PiDependencyNodeEmptyList;
          qword_140F8D268 = (__int64)&PiRebuildPowerRelationsQueue;
          PiRebuildPowerRelationsQueue = (__int64)&PiRebuildPowerRelationsQueue;
          PnpReleaseDependencyRelationsLock();
          _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, 0LL);
          PnpEnumerationInProgress = 0;
          LOWORD(PnpEnumerationLock.Header.Lock) = 0;
          PnpEnumerationLock.Header.Size = 6;
          PnpEnumerationLock.Header.SignalState = 1;
          PiProfileDeviceListLock.Count = 1;
          PnpEnumerationLock.Header.WaitListHead.Blink = &PnpEnumerationLock.Header.WaitListHead;
          PnpEnumerationLock.Header.WaitListHead.Flink = &PnpEnumerationLock.Header.WaitListHead;
          PiProfileDeviceListLock.Owner = 0LL;
          qword_140F8B1A8 = (__int64)&PnpEnumerationRequestList;
          PnpEnumerationRequestList = (__int64)&PnpEnumerationRequestList;
          qword_140F8B0C8 = (__int64)&PiProfileDeviceListHead;
          PiProfileDeviceListHead = (__int64)&PiProfileDeviceListHead;
          PiProfileDeviceListLock.Event.Header.WaitListHead.Blink = &PiProfileDeviceListLock.Event.Header.WaitListHead;
          PiProfileDeviceListLock.Event.Header.WaitListHead.Flink = &PiProfileDeviceListLock.Event.Header.WaitListHead;
          PiProfileChangeSemaphore.Header.WaitListHead.Blink = &PiProfileChangeSemaphore.Header.WaitListHead;
          PiProfileChangeSemaphore.Header.WaitListHead.Flink = &PiProfileChangeSemaphore.Header.WaitListHead;
          IopWarmEjectLock.Header.WaitListHead.Blink = &IopWarmEjectLock.Header.WaitListHead;
          IopWarmEjectLock.Header.WaitListHead.Flink = &IopWarmEjectLock.Header.WaitListHead;
          v30.Buffer = L"\\Driver\\PnpManager";
          PiProfileDeviceListLock.Contention = 0;
          LOWORD(PiProfileDeviceListLock.Event.Header.Lock) = 1;
          PiProfileDeviceListLock.Event.Header.Size = 6;
          PiProfileDeviceListLock.Event.Header.SignalState = 0;
          PiProfileDeviceCount = 0;
          PiProfileChangeSemaphore.Header.Type = 5;
          PiProfileChangeSemaphore.Header.Size = 8;
          PiProfileChangeSemaphore.Header.SignalState = 1;
          PiProfileChangeSemaphore.Limit = 1;
          IopWarmEjectPdo = 0LL;
          LOWORD(IopWarmEjectLock.Header.Lock) = 1;
          IopWarmEjectLock.Header.Size = 6;
          IopWarmEjectLock.Header.SignalState = 1;
          *(_DWORD *)&v30.Length = 2490404;
          CachedContextBaseKey = IoCreateDriver(&v30, PipPnPDriverEntry);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          CachedContextBaseKey = IoCreateDevice(PnpDriverObject, 0, 0LL, FILE_DEVICE_CONTROLLER, 0, 0, &DeviceObject);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          v22 = DeviceObject;
          v23 = DeviceObject;
          DeviceObject->Flags |= 0x1000u;
          CachedContextBaseKey = PipAllocateDeviceNode(v23, (__int64)&IopRootDeviceNode);
          if ( IopRootDeviceNode )
          {
            PipSetDevNodeFlags((__int64)IopRootDeviceNode, 0x131u);
            PipSetDevNodeUserFlags((__int64)IopRootDeviceNode, 0xAu);
            *((_DWORD *)IopRootDeviceNode + 165) = -2;
            CachedContextBaseKey = PnpAllocateDeviceInstancePath((__int64)IopRootDeviceNode, 0x1Au);
            if ( CachedContextBaseKey >= 0 )
            {
              *(_DWORD *)&v42.Length = 1703960;
              v42.Buffer = (wchar_t *)L"HTREE\\ROOT\\0";
              PnpCopyDeviceInstancePath((__int64)IopRootDeviceNode, &v42);
              CachedContextBaseKey = PnpMapDeviceObjectToDeviceInstance(
                                       *((_QWORD *)IopRootDeviceNode + 4),
                                       (__int64)IopRootDeviceNode + 40);
              if ( CachedContextBaseKey >= 0 )
              {
                *(_DWORD *)&GuidString.Length = 5111884;
                GuidString.Buffer = L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}";
                RtlGUIDFromString(&GuidString, (GUID *)((char *)IopRootDeviceNode + 664));
                PnpQueryAndSaveDeviceNodeCapabilities((__int64)IopRootDeviceNode);
                PipSetDevNodeState((__int64)IopRootDeviceNode, 778);
                goto LABEL_80;
              }
            }
          }
          else
          {
            IoDeleteDevice(v22);
            IoDeleteDriver((unsigned __int16 *)PnpDriverObject);
            if ( CachedContextBaseKey >= 0 )
            {
LABEL_80:
              CachedContextBaseKey = CmAddDeviceToContainer(
                                       *(__int64 *)&PiPnpRtlCtx,
                                       L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
                                       L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
                                       (WCHAR *)L"HTREE\\ROOT\\0",
                                       0LL);
              if ( CachedContextBaseKey >= 0 )
              {
                if ( (_BYTE)v27 )
                {
                  PiDcHandleSystemFirmwareUpdate();
                }
                PnpInitializePnpWatchdogs();
                CachedContextBaseKey = PnpInitializeDeviceEvents();
                if ( CachedContextBaseKey >= 0 )
                {
                  PnpInitializeNotification();
                  CachedContextBaseKey = PnpBusTypeGuidInitialize();
                  if ( CachedContextBaseKey >= 0 )
                  {
                    LOWORD(PnpReplaceEvent.Header.Lock) = 1;
                    PnpReplaceEvent.Header.WaitListHead.Blink = &PnpReplaceEvent.Header.WaitListHead;
                    PnpReplaceEvent.Header.WaitListHead.Flink = &PnpReplaceEvent.Header.WaitListHead;
                    PnpReplaceEvent.Header.Size = 6;
                    PnpReplaceEvent.Header.SignalState = 1;
                    CachedContextBaseKey = PiSwInit();
                    if ( CachedContextBaseKey >= 0 )
                    {
                      CachedContextBaseKey = PiUEventInit(0);
                      if ( CachedContextBaseKey >= 0 )
                      {
                        *(_QWORD *)&v37 = 2359330LL;
                        *((_QWORD *)&v37 + 1) = L"\\Driver\\DeviceApi";
                        CachedContextBaseKey = IoCreateDriver(&v37, PiDaDriverEntry);
                        if ( CachedContextBaseKey >= 0 )
                        {
                          CachedContextBaseKey = PiDmaGuardInitialize(0);
                          if ( CachedContextBaseKey >= 0 )
                          {
                            IoInvalidateInit();
                            if ( (int)PipProcessPendingServices() >= 0 )
                            {
                              PipProcessPendingOsExtensionResources();
                            }
                            PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 10, 0, 0LL, 0LL, 0LL, 0LL);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          return CachedContextBaseKey;
        }
      }
      PiNotifyLongRunningMs = v18;
      goto LABEL_44;
    }
  }
  return result;
}
