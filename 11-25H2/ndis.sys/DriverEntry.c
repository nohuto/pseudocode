/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     ??0KLoader@@QEAA@XZ
 *     ??0KnobNamespace@@QEAA@PEAU_DRIVER_OBJECT@@PEAU_CONFIG_KNOB_NAMESPACE@@@Z
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 *     ?InitializeBase@?$KWaitEventBase@U?$integral_constant@W4_EVENT_TYPE@@$0A@@wistd@@@@IEAAXXZ
 *     ?ndisAllocateEventLog@@YAPEAUNDIS_EVENT_LOG_HANDLE__@@W4_NDIS_EVENT_LOG_SIZE@@G@Z
 *     ?ndisAoAcInitializeSubsystem@@YAJXZ
 *     ?ndisBindInitialize@@YAJXZ
 *     ?ndisCpuInitializeSubsystemPhase2@@YAJXZ
 *     ?ndisCreateAcl@@YAPEAU_ACL@@EEEEEEK@Z
 *     ?ndisCreateGenericSD@@YAJPEAU_ACL@@PEAD@Z
 *     ?ndisDoesSystemSupportSriov@@YAXXZ
 *     ?ndisFdoInitializeSubsystem@@YAJXZ
 *     ?ndisIfInitializePhase1@@YAJXZ
 *     ?ndisInitializeDmaSubsystem@@YAXXZ
 *     ?ndisInitializeGlobalTriageData@@YAXXZ
 *     ?ndisInitializeNblPoolGlobal@@YAXXZ
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 *     ?ndisInitializePerProcRcvTracker@@YAXXZ
 *     ?ndisInitializeStackTraces@@YAXXZ
 *     ?ndisInitializeThreadMonitorSubsystem@@YAJXZ
 *     ?ndisKLoaderCreateControlDeviceObject@@YAPEAU_DEVICE_OBJECT@@PEAU_DRIVER_OBJECT@@@Z
 *     ?ndisLwmInitializeSubsystem@@YAJXZ
 *     ?ndisMiniportFdoInitializeSubsystem@@YAJXZ
 *     ?ndisMpHookNmrInitializeClient@@YAJXZ
 *     ?ndisNblTrackerInitialize@@YAXXZ
 *     ?ndisPcwInitialize@@YAJXZ
 *     ?ndisPDInitialize@@YAJXZ
 *     ?ndisReadRegistry@@YAXXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?ndisRegisterPDCounterSets@@YAXXZ
 *     ?ndisReinitializeHistograms@@YAJXZ
 *     ?ndisStackExpansionInitializeSubsystem@@YAJXZ
 *     ?ndisStartCensusHeartbeatTimer@@YAXXZ
 *     ?NdisTelemetryBudgetInitialize@@YAXXZ
 *     ?ndisVBusNmrInitializeClient@@YAJXZ
 *     ?ndisVerifierInitialization@@YAEXZ
 *     ?ndisWppInitTracingEx@@YAXPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     Feature_NdisDetectCircularNblChain__private_IsEnabledDeviceUsageNoInline
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     memset
 *     NdisAllocateNetBufferListPool
 *     NdisAllocateNetBufferPool
 *     NdisAllocatePacketPoolEx
 *     NdisDllInitialize
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // eax
  NTSTATUS v7; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int8 (*v11)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  unsigned __int8 (*v12)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  ULONG v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int8 (*v19)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  char *v20; // rbx
  __int64 v21; // rsi
  NTSTATUS v22; // eax
  int v23; // eax
  SIZE_T v24; // rax
  SIZE_T v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int8 (*v44)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  struct _DRIVER_OBJECT *v45; // rcx
  unsigned __int8 (*v46)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  unsigned __int8 (*v47)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  void *v48; // rcx
  unsigned __int8 Handle; // [rsp+20h] [rbp-E0h]
  unsigned __int8 Handlea; // [rsp+20h] [rbp-E0h]
  unsigned __int8 Handleb; // [rsp+20h] [rbp-E0h]
  unsigned __int8 Handlec; // [rsp+20h] [rbp-E0h]
  __int64 Tag; // [rsp+28h] [rbp-D8h]
  int Status; // [rsp+40h] [rbp-C0h] BYREF
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+48h] [rbp-B8h] BYREF
  _NET_BUFFER_POOL_PARAMETERS v57; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD OutputBuffer[2]; // [rsp+E8h] [rbp-18h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  ndisWppInitTracingEx(DriverObject, RegistryPath);
  traceInited = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_c2eb6d007c583eef0f7f97a95164de6b_Traceguids);
  }
  McGenEventRegister_EtwRegister(
    (const GUID *)&NDIS_PROVIDER_ID,
    v4,
    NDIS_PROVIDER_ID_Context,
    NDIS_PROVIDER_ID_Context);
  McGenEventRegister_EtwRegister(
    &SLEEPSTUDY_ETW_PROVIDER,
    v5,
    SLEEPSTUDY_ETW_PROVIDER_Context,
    SLEEPSTUDY_ETW_PROVIDER_Context);
  if ( Microsoft_Windows_Networking_CorrelationHandle
    || !EtwRegister(
          &Microsoft_Windows_Networking_CorrelationId,
          (PETWENABLECALLBACK)Microsoft_Windows_Networking_Correlation_EtwEnableCallback,
          0LL,
          &Microsoft_Windows_Networking_CorrelationHandle) )
  {
    Microsoft_Windows_Networking_ProviderId = NDIS_PROVIDER_ID;
  }
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1401227E8, 0LL, 0LL);
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  v6 = TlgRegisterAggregateProviderEx();
  if ( v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      1u,
      0xBu,
      (LPGUID)&WPP_c2eb6d007c583eef0f7f97a95164de6b_Traceguids,
      v6);
  }
  DbgSetDebugFilterState(0x78u, 0xFFFFFFFF, 1u);
  ndisRegistryPath.Length = 0;
  ndisRegistryPath.MaximumLength = RegistryPath->Length;
  ndisRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(
                                         POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                         RegistryPath->Length + 2LL,
                                         '  DN');
  if ( !ndisRegistryPath.Buffer )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  RtlCopyUnicodeString(&ndisRegistryPath, RegistryPath);
  ndisDriverObject = DriverObject;
  wil_InitializeFeatureStaging();
  g_featureNdisDetectCircularNblChain = Feature_NdisDetectCircularNblChain__private_IsEnabledDeviceUsageNoInline() != 0;
  IsEnabledDeviceUsageNoInline = Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline();
  ndisEtwRundownEnabled = 1;
  g_featureNdpQualityFall26 = IsEnabledDeviceUsageNoInline != 0;
  NdisDllInitialize();
  qword_140132D20 = (__int64)&qword_140132D18;
  qword_140132D18 = (__int64)&qword_140132D18;
  KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&qword_140132D10);
  memset(&Parameters, 0, sizeof(Parameters));
  KnobNamespace::KnobNamespace(
    &stru_1401248F0,
    (struct _DRIVER_OBJECT *)ndisDriverObject,
    (struct _CONFIG_KNOB_NAMESPACE *)&Parameters);
  ndisNblTrackerInitialize(v10, v9, v11);
  ndisRegisterKnobs(&stru_1400FBD90, 17LL, v12, 0LL);
  v7 = ndisFdoInitializeSubsystem();
  if ( v7 >= 0 )
  {
    v7 = ndisLwmInitializeSubsystem(v14, v13, v15, v16);
    if ( v7 >= 0 )
    {
      v7 = ndisStackExpansionInitializeSubsystem(v18, v17, v19);
      if ( v7 >= 0 )
      {
        DriverObject->DriverUnload = 0LL;
        KeInitializeSpinLock(&ndisGlobalLock);
        KeInitializeSpinLock(&ndisMiniDriverListLock);
        KeInitializeSpinLock(&ndisProtocolListLock);
        KeInitializeSpinLock(&ndisMiniportListLock);
        KeInitializeSpinLock(&ndisGlobalPacketPoolListLock);
        KeInitializeSpinLock(&ndisGlobalOpenListLock);
        KeInitializeSpinLock(&ndisGlobalFilterListLock);
        KeInitializeSpinLock(&ndisFilterDriverListLock);
        KeInitializeSpinLock(&ndisAbortedRequestsListLock);
        KeInitializeSpinLock(&ndisGlobalTimerListLock);
        ndisDmaAlignment = 8;
        ndisTimeIncrement = KeQueryTimeIncrement();
        ExInitializeResourceLite(&SharedMemoryResource);
        ndisReadRegistry();
        ndisFlags &= ~0x400u;
        KeBootTime = *(union _LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
        PoolAgingTicks.HighPart = 0;
        PoolAgingTicks.LowPart = 0x23C34600 / KeQueryTimeIncrement();
        *((_QWORD *)ndisDriverObject + 10) = &unk_1400FA260;
        ndisInitializeStackTraces();
        ndisWorkItemLog = (struct NDIS_EVENT_LOG_HANDLE__ *)ndisAllocateEventLog(0, 7);
        imp_WppRecorderIsDefaultLogAvailable(WPP_GLOBAL_Control);
        if ( (ndisFlags & 0x100) == 0 )
        {
          ndisVerifierInitialization();
        }
        v20 = (char *)&ndisAbortedRequests;
        v21 = 16LL;
        do
        {
          memset(v20, 0, 0xB0uLL);
          v20 += 248;
          --v21;
        }
        while ( v21 );
        RtlInitUnicodeString(&DestinationString, L"\\CallBack\\NdisBindUnbind");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v22 = ExCreateCallback((PCALLBACK_OBJECT *)&ndisBindUnbindCallbackObject, &ObjectAttributes, 1u, 1u);
        if ( v22 < 0 )
        {
          DbgPrint("Ndis: failed to create a Callback object. Status %lx\n", v22);
        }
        if ( PoRegisterPowerSettingCallback(
               0LL,
               &GUID_ACDC_POWER_SOURCE,
               (PPOWER_SETTING_CALLBACK)ndisPowerStateCallback,
               0LL,
               &ndisPowerStateCallbackHandle) < 0 )
        {
          DbgPrint("Ndis: failed to register a power state Callback routine\n");
        }
        if ( ZwPowerInformation(SystemBatteryState, 0LL, 0, OutputBuffer, 0x20u) < 0 )
        {
          goto LABEL_26;
        }
        if ( LOBYTE(OutputBuffer[0]) )
        {
          if ( LOBYTE(OutputBuffer[0]) != 1 )
          {
            goto LABEL_25;
          }
        }
        else if ( BYTE1(OutputBuffer[0]) )
        {
LABEL_25:
          ndisAcOnLine = 0;
LABEL_26:
          ndisAoAcInitializeSubsystem();
          KeInitializeSpinLock(&qword_140132B78);
          qword_1401332E0 = (__int64)&qword_1401332D8;
          qword_1401332D8 = (__int64)&qword_1401332D8;
          ndisInitializeNblPoolGlobal();
          qword_140132F98 = (__int64)&ndisGlobalPacketPoolList;
          ndisGlobalPacketPoolList.Flink = &ndisGlobalPacketPoolList;
          qword_140123388 = (__int64)&ndisGlobalTimerList;
          ndisGlobalTimerList.Flink = &ndisGlobalTimerList;
          KeInitializeMutex(&ndisPnPMutex, 0xFFFFu);
          KeInitializeMutex(&ndisPeriodicReceivesMutex, 0xFFFFu);
          ndisPcwInitialize();
          KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&g_ndisWatchdogLock);
          *(_QWORD *)&Parameters.DataSize = 0LL;
          qword_140124798 = &g_ndisWatchdogList;
          g_ndisWatchdogList = &g_ndisWatchdogList;
          Parameters.PoolTag = 1684948046;
          Parameters.Header = (_NDIS_OBJECT_HEADER)1311104;
          *(_DWORD *)&Parameters.ProtocolId = 256;
          ndisNetBufferListPool = NdisAllocateNetBufferListPool(0LL, &Parameters);
          if ( !ndisNetBufferListPool )
          {
            DbgPrint("NDIS: failed to create ndis net buffer list special pool.\n");
          }
          *(_QWORD *)&v57.DataSize = 0LL;
          v57.Header = (_NDIS_OBJECT_HEADER)1048960;
          v57.PoolTag = 1684948046;
          ndisNetBufferPool = NdisAllocateNetBufferPool(0LL, &v57);
          if ( !ndisNetBufferPool )
          {
            DbgPrint("NDIS: failed to create ndis net buffer special pool.\n");
          }
          v23 = ndisInitializePeriodicReceives();
          if ( v23 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(Tag) = v23;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              1u,
              1u,
              0xCu,
              (LPGUID)&WPP_c2eb6d007c583eef0f7f97a95164de6b_Traceguids,
              Tag);
          }
          ndisInitializePerProcRcvTracker();
          Status = 0;
          NdisAllocatePacketPoolEx(&Status, &ndisSendPacketPool, 0xFFFFu, 0, 0x20u);
          NdisAllocatePacketPoolEx(&Status, &ndisRecvPacketPool, 0xFFFFu, 0, 0x30u);
          v24 = MmSizeOfMdl((PVOID)0xFFF, 0x64uLL);
          ExInitializeNPagedLookasideList(
            &ndisRcv100BytesLL,
            0LL,
            0LL,
            0x200u,
            ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 100,
            'rTDN',
            0);
          v25 = MmSizeOfMdl((PVOID)0xFFF, 0x5EAuLL);
          ExInitializeNPagedLookasideList(
            &ndisRcv1514BytesLL,
            0LL,
            0LL,
            0x200u,
            ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 1514,
            'rTDN',
            0);
          AllUsersAclRead = ndisCreateAcl(v27, v26, v28, v29, Handle, 1, 0x80000001);
          AllUsersAclWrite = ndisCreateAcl(v31, v30, v32, v33, Handlea, 1, 0x40000002u);
          AllUsersAclReadWrite = ndisCreateAcl(v35, v34, v36, v37, Handleb, 1, 0xC0000013);
          AdminsAcl = ndisCreateAcl(v39, v38, v40, v41, Handlec, 0, 0xC0000013);
          ndisCreateGenericSD(AllUsersAclRead, &AllUsersReadSecurityDescriptor);
          ndisCreateGenericSD(AllUsersAclWrite, &AllUsersWriteSecurityDescriptor);
          ndisCreateGenericSD(AllUsersAclReadWrite, &AllUsersReadWriteSecurityDescriptor);
          ndisCreateGenericSD(AdminsAcl, &AdminsSecurityDescriptor);
          IoRegisterBootDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)ndisBootDriverReinit, 0LL);
          ndisCpuInitializeSubsystemPhase2();
          v7 = ndisBindInitialize();
          if ( v7 >= 0 )
          {
            ndisIfInitializePhase1();
            v7 = ndisPDInitialize();
            if ( v7 >= 0 )
            {
              ndisVBusNmrInitializeClient();
              ndisMiniportFdoInitializeSubsystem();
              *(_QWORD *)&Info.Version = 512LL;
              Info.Name = (PCUNICODE_STRING)&`ndisInitRegistrationInformationNetworkDirectCounterSet'::`2'::Name;
              *(_QWORD *)&Info.CounterCount = 10LL;
              Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`ndisInitRegistrationInformationNetworkDirectCounterSet'::`2'::Descriptors;
              *(_QWORD *)&Info.Flags = 0LL;
              Info.Callback = (PPCW_CALLBACK)ndisNdkPcwProviderCallback;
              Info.CallbackContext = 0LL;
              PcwRegister(&ndisNetworkDirectCounterSet, &Info);
              qword_140133A20 = 0LL;
              qword_140133A28 = (__int64 (__fastcall *)(_QWORD))ndisPktMonComponentNotify;
              KeInitializeMutex(&PktMonCompMutex, 0);
              qword_140133AA8 = &PktMonCompList;
              PktMonCompList = (__int64)&PktMonCompList;
              PktMonClientNotify.ClientRegistrationInstance.ModuleId = &NPI_MS_NDIS_MODULEID;
              qword_140133A18 = (__int64)ndisPktMonRegisterComponentsCallback;
              NmrRegisterClient(&PktMonClientNotify, &PktMon, &PktMon);
              ndisRegisterPDCounterSets();
              word_140122D0E = *(_WORD *)ndisNblTrackerMode;
              word_140122D10 = ndisMaxNumberOfProcessors;
              qword_140122D18 = (__int64)&qword_1401332E8;
              NetioSetTriageBlock(0LL, (__int64)ndisGlobalTriageBlock);
              ndisDoesSystemSupportSriov();
              ndisReinitializeHistograms();
              ndisInitializeDmaSubsystem(v43, v42, v44);
              PushLock = (PULONG_PTR)KLoader::KLoader((KLoader *)&unk_140132D30);
              ndisLoaderDeviceObject = ndisKLoaderCreateControlDeviceObject(v45);
              ndisRegisterKnobs(&stru_1400FBBE0, 2LL, v46, 0LL);
              ndisRegisterKnobs(&stru_1400FBB80, 1LL, v47, 0LL);
              KWaitEventBase<wistd::integral_constant<enum _EVENT_TYPE,0>>::InitializeBase(&g_WdiLoadInProgress);
              KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&g_WdiLoadLock);
              ndisMpHookNmrInitializeClient();
              KeInitializeSpinLock(&qword_140124890);
              ndisInitializeThreadMonitorSubsystem();
              ndisInitializeGlobalTriageData(v48);
              if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
              {
                NdisTelemetryBudgetInitialize();
                ndisStartCensusHeartbeatTimer();
              }
            }
          }
          return v7;
        }
        ndisAcOnLine = 1;
        goto LABEL_26;
      }
    }
  }
  return v7;
}
