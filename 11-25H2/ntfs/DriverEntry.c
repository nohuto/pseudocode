/*
 * XREFs of DriverEntry @ 0x1402E5454
 * Callers:
 *     GsDriverEntry @ 0x1402E50F0 (GsDriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x14002B720 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline @ 0x140039954 (Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsDeleteReservedBuffer @ 0x14003BB00 (NtfsDeleteReservedBuffer.c)
 *     NtfsInitializeReservedBuffer @ 0x14003C1BC (NtfsInitializeReservedBuffer.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1400406B4 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     NtfsAllocateReservedStacks @ 0x1400423B0 (NtfsAllocateReservedStacks.c)
 *     NtfsFreeReservedStacks @ 0x140042454 (NtfsFreeReservedStacks.c)
 *     NtfsInitializeReservedHeader @ 0x140042DC4 (NtfsInitializeReservedHeader.c)
 *     NtfsDeleteReservedHeader @ 0x140042E84 (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x140042EBC (UninitializeTelemetryAssertsKM.c)
 *     Feature_NTFS_NtfsLargerReservedBufferSize__private_IsEnabledDeviceUsageNoInline @ 0x14004DC9C (Feature_NTFS_NtfsLargerReservedBufferSize__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2509__private_IsEnabledDeviceUsageNoInline @ 0x14004DCF0 (Feature_SFS_CD_BugFixes_2509__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline @ 0x14004DD44 (Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2601__private_IsEnabledDeviceUsageNoInline @ 0x14004DD98 (Feature_SFS_CD_BugFixes_2601__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline @ 0x14004DDEC (Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2604__private_IsEnabledDeviceUsageNoInline @ 0x14004DE40 (Feature_SFS_CD_BugFixes_2604__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline @ 0x14004DE94 (Feature_SFS_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline.c)
 *     McGenEventRegisterContext_EtwRegister_0 @ 0x14004E014 (McGenEventRegisterContext_EtwRegister_0.c)
 *     McGenEventRegister_EtwRegister @ 0x14004E05C (McGenEventRegister_EtwRegister.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x14005A890 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1400BBD5C (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1400BBE74 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1400E4D98 (NtfsSetupDeveloperModeDetection.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1400E4E00 (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfGlobalInitialize @ 0x14010BB68 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x14012879C (LfsInitializeLogFileService.c)
 *     NtfsQueryValueKey @ 0x140286D20 (NtfsQueryValueKey.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1402A3BDC (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsInitializeNtfsData @ 0x1402E7110 (NtfsInitializeNtfsData.c)
 *     wil_InitializeFeatureStaging @ 0x1402E80CC (wil_InitializeFeatureStaging.c)
 *     NtfsInitializeIoPerf @ 0x1402E818C (NtfsInitializeIoPerf.c)
 *     NtfsInitializeTelemetry @ 0x1402E8258 (NtfsInitializeTelemetry.c)
 *     FsLibInitializeDAX @ 0x1402E8380 (FsLibInitializeDAX.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r14d
  int v4; // r15d
  int v5; // r13d
  __int64 CachedFeatureEnabledState; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  ULONG MaximumVirtualDiskNestingLevel; // eax
  int v14; // edi
  PVOID PoolWithTag; // rax
  int CalloutStack; // ebx
  unsigned int v17; // r8d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  NTSTATUS v21; // eax
  int v22; // ebx
  int v23; // edi
  unsigned int v24; // edx
  int v25; // eax
  int v26; // r12d
  int v27; // edi
  unsigned int v28; // eax
  int v29; // ebx
  int v30; // edi
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  SIZE_T v36; // rdx
  PVOID v37; // rax
  __int64 (__fastcall *v38)(__int64); // rcx
  LONG v39; // edx
  __int64 v40; // rdx
  _BYTE v41[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v42; // [rsp+44h] [rbp-BCh] BYREF
  _UNICODE_STRING v43; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v45; // [rsp+70h] [rbp-90h] BYREF
  __int128 v46; // [rsp+80h] [rbp-80h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR SourceString[2]; // [rsp+98h] [rbp-68h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A8h] [rbp-58h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+B0h] [rbp-50h] BYREF
  struct _DRIVER_OBJECT *FilterDriverObject; // [rsp+B8h] [rbp-48h]
  _STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  void *Parameter; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-28h]
  _UNICODE_STRING DeviceName; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+F0h] [rbp-10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+100h] [rbp+0h] BYREF
  char v58; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  FilterDriverObject = DriverObject;
  DeviceObject = 0LL;
  *(_DWORD *)(&v43.MaximumLength + 1) = 0;
  v41[0] = 0;
  CompressBufferWorkSpaceSize = 0;
  DeviceName = 0LL;
  v3 = 0;
  v4 = 0;
  SymbolicLinkName = 0LL;
  v5 = 0;
  CompressFragmentWorkSpaceSize = 0;
  v45 = 0LL;
  OSVersionInfo.dwOSVersionInfoSize = 284;
  RtlGetVersion(&OSVersionInfo);
  DestinationString = 0LL;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    RtlInitAnsiString(&DestinationString, "ntfs.sys");
    *(_STRING *)P = DestinationString;
    InitializeTelemetryAssertsKMWorkerInternal((const void **)P);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2509__private_IsEnabledDeviceUsageNoInline() )
  {
    CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                  &Feature_SFS_CD_BugFixes_2509__private_featureState,
                                  (__int64)&Feature_SFS_CD_BugFixes_2509__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2509__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)CachedFeatureEnabledState,
      1);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
           &Feature_SFS_CD_BugFixes_2511__private_featureState,
           (__int64)&Feature_SFS_CD_BugFixes_2511__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2511__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v8,
      1);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2601__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
           &Feature_SFS_CD_BugFixes_2601__private_featureState,
           (__int64)&Feature_SFS_CD_BugFixes_2601__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2601__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v9,
      1);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
            &Feature_SFS_CD_BugFixes_2602__private_featureState,
            (__int64)&Feature_SFS_CD_BugFixes_2602__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2602__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v10,
      1);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2604__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
            &Feature_SFS_CD_BugFixes_2604__private_featureState,
            (__int64)&Feature_SFS_CD_BugFixes_2604__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2604__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v11,
      1);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
            &Feature_SFS_CD_BugFixes_2606__private_featureState,
            (__int64)&Feature_SFS_CD_BugFixes_2606__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2606__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v12,
      1);
  }
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x968uLL);
  MaximumVirtualDiskNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsReserveStackStorage = 0LL;
  NtfsMaxNestingLevel = MaximumVirtualDiskNestingLevel;
  NtfsReserveStackPnp = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  NtfsReserveStacksRead = 0LL;
  NtfsReserveStacksWrite = 0LL;
  NtfsReserveStacksFlush = 0LL;
  KeInitializeGuardedMutex(&stru_140099C00);
  NtfsInitializeReservedHeader((__int64)byte_140099B78, 288);
  NtfsInitializeReservedHeader((__int64)byte_140099C98, 152);
  v42 = 156;
  P[0] = &v58;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath();
  RtlInitUnicodeString(&v45, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v43.Buffer = (PWCH)L"NtfsForceNonPagedPoolAllocation";
  dword_140099DA4 = PagedPoolCacheAligned;
  *(_DWORD *)&v43.Length = 4194366;
  v46 = *(_OWORD *)L"z|";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v45,
               (__int64)&v46,
               (__int64)&v43,
               (__int64)&v42,
               (__int64)P,
               (__int64)v41) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    PoolType = 512;
    dword_140099DA4 = 516;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v14 = 0x1000000;
  if ( (unsigned int)TmCurrentTransaction(&DestinationString) != -1073741637 )
    v14 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  VirtualAddress = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_159:
      if ( SecurityDescriptor )
        SeDeassignSecurity(&SecurityDescriptor);
      NtfsDeleteReservedHeader(byte_140099B78);
      NtfsDeleteReservedHeader(byte_140099C98);
      if ( VirtualAddress )
      {
        ExFreePoolWithTag(VirtualAddress, 0);
        VirtualAddress = 0LL;
      }
      NtfsDeleteReservedBuffer((__int64)&qword_140099C38);
      NtfsDeleteReservedBuffer((__int64)&qword_140099C50);
      NtfsDeleteReservedBuffer((__int64)&qword_140099C68);
      NtfsDeleteReservedBuffer((__int64)&qword_140099C80);
      NtfsDeleteReservedBuffer((__int64)&unk_140099D18);
      if ( NtfsReserveStackStorage )
      {
        KeFreeCalloutStack(NtfsReserveStackStorage);
        NtfsReserveStackStorage = 0LL;
      }
      if ( NtfsReserveStackPnp )
      {
        KeFreeCalloutStack(NtfsReserveStackPnp);
        NtfsReserveStackPnp = 0LL;
      }
      if ( NtfsReserveStackCleanup )
      {
        KeFreeCalloutStack(NtfsReserveStackCleanup);
        NtfsReserveStackCleanup = 0LL;
      }
      if ( NtfsReserveStackLogFileFull )
      {
        KeFreeCalloutStack(NtfsReserveStackLogFileFull);
        NtfsReserveStackLogFileFull = 0LL;
      }
      if ( NtfsReserveStackTxfFlush )
      {
        KeFreeCalloutStack(NtfsReserveStackTxfFlush);
        NtfsReserveStackTxfFlush = 0LL;
      }
      if ( NtfsReserveStacksRead )
      {
        NtfsFreeReservedStacks(NtfsReserveStacksRead);
        NtfsReserveStacksRead = 0LL;
      }
      if ( NtfsReserveStacksWrite )
      {
        NtfsFreeReservedStacks(NtfsReserveStacksWrite);
        NtfsReserveStacksWrite = 0LL;
      }
      if ( NtfsReserveStacksFlush )
      {
        NtfsFreeReservedStacks(NtfsReserveStacksFlush);
        NtfsReserveStacksFlush = 0LL;
      }
      if ( NtfsRegistryPath.Buffer )
      {
        ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
        NtfsRegistryPath.Buffer = 0LL;
      }
      if ( qword_140099808 )
      {
        ExFreePoolWithTag(qword_140099808, 0);
        qword_140099808 = 0LL;
      }
      if ( v41[0] )
        ExFreePoolWithTag(P[0], 0);
      UninitializeTelemetryAssertsKM();
      return CalloutStack;
    }
    v17 = 1704882;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v17);
    goto LABEL_159;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_140099D18, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C38, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C50, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C68, CompressFragmentWorkSpaceSize);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  IsEnabledDeviceUsageNoInline = Feature_NTFS_NtfsLargerReservedBufferSize__private_IsEnabledDeviceUsageNoInline();
  CalloutStack = NtfsInitializeReservedBuffer(
                   (__int64)&qword_140099C80,
                   IsEnabledDeviceUsageNoInline != 0 ? 0x10000 : 0x2000);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  LOBYTE(v19) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v19, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackPnp);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  NtfsReserveStacksRead = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksRead )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_159;
    v17 = 1705021;
    goto LABEL_24;
  }
  NtfsReserveStacksWrite = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksWrite )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_159;
    v17 = 1705027;
    goto LABEL_24;
  }
  NtfsReserveStacksFlush = NtfsAllocateReservedStacks(1, 1);
  if ( !NtfsReserveStacksFlush )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_159;
    v17 = 1705033;
    goto LABEL_24;
  }
  Parameter = retaddr;
  v54 = 0LL;
  KeExpandKernelStackAndCalloutEx(NtfsMeasureExpandedStackCalloutDepthCallout, &Parameter, 0x6000uLL, 0, 0LL);
  NtfsFramesToSkipOnSwappedStack = v54;
  RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DeviceName, 8u, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( CalloutStack < 0 )
    goto LABEL_159;
  *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    NtfsRegistryPath.MaximumLength,
                                    0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_159;
    v17 = 1705110;
    goto LABEL_24;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( (unsigned __int8)ExIsSoftBoot() )
    dword_140099EA8 |= 1u;
  DriverObject->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
  DriverObject->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
  DriverObject->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
  DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
  DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
  DriverObject->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
  DriverObject->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
  DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
  DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
  DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
  qword_140099048 = (__int64)NtfsFastIoCheckIfPossible;
  qword_140099050 = (__int64)NtfsCopyReadA;
  qword_140099058 = (__int64)NtfsCopyWriteA;
  qword_140099060 = (__int64)NtfsFastQueryBasicInfo;
  qword_140099068 = (__int64)NtfsFastQueryStdInfo;
  qword_140099070 = (__int64)NtfsFastLock;
  qword_140099078 = (__int64)NtfsFastUnlockSingle;
  qword_140099080 = (__int64)NtfsFastUnlockAll;
  qword_140099088 = (__int64)NtfsFastUnlockAllByKey;
  qword_1400990B0 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1400990A0 = (__int64)NtfsReleaseForCreateSection;
  qword_1400990B8 = (__int64)NtfsAcquireFileForModWrite;
  qword_140099108 = (__int64)NtfsReleaseFileForModWrite;
  qword_1400990C0 = (__int64)NtfsMdlReadA;
  qword_1400990C8 = (__int64)FsRtlMdlReadCompleteDev;
  qword_1400990D0 = (__int64)NtfsPrepareMdlWriteA;
  qword_1400990D8 = (__int64)FsRtlMdlWriteCompleteDev;
  qword_140099100 = (__int64)NtfsNetworkOpenCreate;
  qword_140099110 = (__int64)NtfsAcquireFileForCcFlush;
  NtfsFastIoDispatch = 240;
  qword_140099090 = 0LL;
  qword_1400990A8 = 0LL;
  qword_140099098 = 0LL;
  qword_140099118 = (__int64)NtfsReleaseFileForCcFlush;
  qword_140099120 = (__int64)NtfsIssueBypassIo;
  qword_140099128 = (__int64)NtfsBypassIoVolumeAttachNotification;
  McGenEventRegisterContext_EtwRegister_0();
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
    McTemplateU0_EtwWriteTransfer(v20, (__int64)&ntfsinit_c1264);
  *(_DWORD *)&v45.Length = 7602290;
  v45.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v45, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v14 |= 0x4000u;
  *(_DWORD *)&v45.Length = 7864438;
  v45.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  v21 = NtfsQueryValueKey(&v45, 0LL, 0LL, 0LL, 0LL);
  *(_DWORD *)&v43.Length = 4980810;
  v22 = v14 | 0x8000000;
  v43.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( v21 < 0 )
    v22 = v14;
  v23 = v22;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 = v22 | 0x20;
  }
  *(_DWORD *)&v43.Length = 4980810;
  v43.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 |= 0x800u;
  }
  *(_DWORD *)&v43.Length = 3145774;
  v43.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v43.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v43.Length = 3014700;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0 )
  {
    v24 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    if ( v24 )
    {
      v25 = 100;
      if ( v24 < 0x64 )
        v25 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
      NtfsMftZoneMultiplier = v25;
    }
  }
  *(_DWORD *)&v43.Length = 2097182;
  v43.Buffer = (PWCH)L"NtfsMemoryUsage";
  v26 = 1;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) - 1) <= 1 )
  {
    v26 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v43.Length = 2621478;
  v43.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  *(_DWORD *)&v43.Length = 3014700;
  v43.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v45,
               (__int64)&v46,
               (__int64)&v43,
               (__int64)&v42,
               (__int64)P,
               (__int64)v41) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 |= 0x400u;
  }
  *(_DWORD *)&v43.Length = 4849736;
  v43.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 |= 0x2080u;
  }
  if ( (v23 & 0x80u) == 0 )
  {
    *(_DWORD *)&v43.Length = 2883626;
    v43.Buffer = (PWCH)L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) < 0
      && (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v43,
                (__int64)&v42,
                (__int64)P,
                (__int64)v41) < 0
      || !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v23 |= 0x80u;
    }
    if ( (v23 & 0x80u) != 0 )
    {
      *(_DWORD *)&v43.Length = 2883626;
      v43.Buffer = (PWCH)L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) >= 0
         || (int)NtfsQueryValueKeyWithFallBack(
                   (__int64)&v45,
                   (__int64)&v46,
                   (__int64)&v43,
                   (__int64)&v42,
                   (__int64)P,
                   (__int64)v41) >= 0)
        && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
      {
        v23 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v43.Length = 2883626;
  v43.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 |= 0x10000u;
  }
  *(_DWORD *)&v43.Length = 3407922;
  v43.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v4 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v43.Length = 3276848;
  v43.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v5 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v43.Length = 2883626;
  v43.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 |= 1u;
  }
  *(_DWORD *)&v43.Length = 3145774;
  v43.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v23 |= 2u;
  }
  *(_DWORD *)&v43.Length = 4194366;
  v43.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v27 = v23 | 0x40000;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v43,
                (__int64)&v42,
                (__int64)P,
                (__int64)v41) >= 0
      && !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v27 &= ~0x40000u;
    }
  }
  else
  {
    v28 = v27 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
      v28 = v27;
    v27 = v28;
  }
  if ( NtfsEnforceWalThroughFua )
    v27 |= 0x200000u;
  *(_DWORD *)&v43.Length = 3932218;
  v43.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x400000u;
  }
  *(_DWORD *)&v43.Length = 4849736;
  v43.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  v29 = v27;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v43,
                (__int64)&v42,
                (__int64)P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
    {
      v27 |= 0x800000u;
    }
  }
  else
  {
    v27 |= 0x800000u;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) != 1 )
      v27 = v29;
  }
  dword_140099D6C = 5;
  v43.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v43.Length = 2490404;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0 )
  {
    dword_140099D6C = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099D6C - 1) > 4 )
    dword_140099D6C = 5;
  dword_140099D68 = 3;
  v43.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v43.Length = 2621478;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0 )
  {
    dword_140099D68 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099D68 - 1) > 2 )
    dword_140099D68 = 3;
  *(_DWORD *)&v43.Length = 3014700;
  v43.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v42, P, v41) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v45,
               (__int64)&v46,
               (__int64)&v43,
               (__int64)&v42,
               (__int64)P,
               (__int64)v41) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x2000000u;
  }
  *(_DWORD *)&v43.Length = 3932218;
  v43.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x40000000u;
  }
  *(_DWORD *)&v43.Length = 2752552;
  v43.Buffer = (PWCH)L"NtfsTpSmartTrimFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) >= 0
    && (*((_BYTE *)P[0] + *((unsigned int *)P[0] + 2)) & 1) != 0 )
  {
    v3 = 1;
  }
  if ( (unsigned int)Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)&v43.Length = 3407922;
    v43.Buffer = (PWCH)L"NtfsVcbEresourceBoostCpus";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v45,
                (__int64)&v46,
                (__int64)&v43,
                (__int64)&v42,
                (__int64)P,
                (__int64)v41) < 0 )
      dword_140099F40 = 64;
    else
      dword_140099F40 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  v30 = v27 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(FilterDriverObject, DeviceObject, (unsigned __int16)v26);
  ExInitializeNPagedLookasideList(&FsLibRangeLockIntLookasideList, 0LL, 0LL, 0x200u, 0x410uLL, 0x6E694C52u, 0x10u);
  ExInitializeNPagedLookasideList(&FsLibRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x28uLL, 0x696C4C52u, 8u);
  FsLibInitializeDAX();
  memset(&Callbacks, 0, sizeof(Callbacks));
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  Callbacks.SizeOfFsFilterCallbacks = 120;
  Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(FilterDriverObject, &Callbacks);
  if ( CalloutStack < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)CalloutStack < 0xFFFFFFED
      && CalloutStack != -1073741802
      && CalloutStack != -1073741807
      && (unsigned int)(CalloutStack + 2147483643) > 1
      && CalloutStack != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, CalloutStack, 0x1A08A2u);
    }
    goto LABEL_159;
  }
  dword_140099978 |= v30;
  dword_14009997C |= v3;
  dword_140099B70 |= v4;
  dword_140099B74 |= v5;
  v32 = EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_140099AA8);
  if ( v32 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v32 < 0xFFFFFFED
      && v32 != -1073741802
      && v32 != -1073741807
      && (unsigned int)(v32 + 2147483643) > 1
      && v32 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v32, 0x1A08C7u);
    }
    qword_140099AA8 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v33 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_140099AB0);
  v35 = (unsigned int)v33;
  if ( v33 < 0 )
  {
    LOBYTE(v34) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v33 < 0xFFFFFFED
      && v33 != -1073741802
      && v33 != -1073741807
      && (unsigned int)(v33 + 2147483643) > 1
      && v33 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x1A08D4u);
    }
    qword_140099AB0 = 0LL;
  }
  NtfsInitializeTelemetry(v34, v35);
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
  NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  if ( IoPerfRegistryConfig )
  {
    byte_140098AA2 = 1;
    byte_140098AA0 = 1;
  }
  else
  {
    NtfsInitializeIoPerf();
  }
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1400991A8 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = (__int64)&NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v36 = 8LL * (unsigned int)dword_1400997FC;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v26;
  NtfsMcbLowWaterMark = 8000 * v26;
  if ( v36 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A0940uLL, 0LL, 0LL, 0LL);
  v37 = ExAllocatePoolWithTag((POOL_TYPE)512, v36, 0x7266744Eu);
  qword_140099808 = v37;
  if ( !v37 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_159;
    v17 = 1706310;
    goto LABEL_24;
  }
  memset(v37, 0, 8LL * (unsigned int)dword_1400997FC);
  if ( (dword_140099978 & 0x200000) != 0 )
    v38 = 0LL;
  else
    v38 = NtfsFlushDiskCache;
  LfsInitializeLogFileService(v38);
  stru_1400998D8.List.Flink = 0LL;
  stru_1400998D8.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_1400998D8.Parameter = &stru_1400998D8;
  KeInitializeTimer(&Timer);
  dword_1400998B8 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_1400998F8 = 1;
  stru_140099940.List.Flink = 0LL;
  stru_140099940.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
  stru_140099940.Parameter = &stru_140099940;
  qword_140099920 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( !qword_140099920 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_159;
    v17 = 1706422;
    goto LABEL_24;
  }
  *(_DWORD *)&v43.Length = 2621478;
  v43.Buffer = (PWCH)L"NtfsGlobalPostLimit";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v45,
              (__int64)&v46,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)P,
              (__int64)v41) < 0
    || (v39 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)), v39 < 4) )
  {
    v39 = 4;
  }
  else if ( v39 > 200 )
  {
    v39 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v39, v39);
  Source1 = 0LL;
  dword_140099980 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_1400992C8 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  KeInitializeGuardedMutex(&NtfsRepairEventCounterMutex);
  NtfsRepairBlockedEventCount = 0;
  NtfsRepairTotalEventCount = 0;
  NtfsRepairThreadCount = 0;
  memset(&NtfsRepairStatistics, 0, 0x7CuLL);
  memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
  NtfsRepairEventCounters = -1LL;
  dword_140098EC8 = -1;
  TxfGlobalInitialize();
  IoRegisterFileSystem(DeviceObject);
  if ( (dword_140099978 & 0x80u) != 0 )
    IoRegisterDriverReinitialization(FilterDriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  qword_140099D58 = 196608LL;
  dword_140099D60 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v40) = 1;
  PoRegisterCoalescingCallback(NtfsCoalescingCallback, v40, &unk_140099900, 0LL);
  return 0;
}
