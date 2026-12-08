/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     Feature_NTFS_NtfsLargerReservedBufferSize__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2509__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2601__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2604__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline
 *     FsLibInitializeDAX
 *     InitializeTelemetryAssertsKMWorkerInternal
 *     LfsInitializeLogFileService
 *     McGenEventRegister_EtwRegister
 *     McGenEventRegisterContext_EtwRegister_0
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsAllocateReservedStacks
 *     NtfsDeleteReservedBuffer
 *     NtfsDeleteReservedHeader
 *     NtfsFreeReservedStacks
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeIoPerf
 *     NtfsInitializeNtfsData
 *     NtfsInitializeReservedBuffer
 *     NtfsInitializeReservedHeader
 *     NtfsInitializeTelemetry
 *     NtfsQueryValueKey
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSetupDeveloperModeDetection
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfGlobalInitialize
 *     UninitializeTelemetryAssertsKM
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 *     wil_InitializeFeatureStaging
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
  int v21; // r12d
  NTSTATUS v22; // eax
  int v23; // ebx
  int v24; // edi
  unsigned int v25; // edx
  int v26; // eax
  int v27; // edi
  unsigned int v28; // eax
  int v29; // ebx
  int v30; // edi
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  __int64 v34; // rdx
  const struct _IO_PERF_IO_TYPE_CONFIG *v35; // rcx
  const __int64 *v36; // r8
  __int64 v37; // r9
  SIZE_T v38; // rdx
  PVOID v39; // rax
  __int64 (__fastcall *v40)(_FILE_OBJECT *); // rcx
  LONG v41; // edx
  __int64 v42; // rdx
  _BYTE v43[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v44; // [rsp+44h] [rbp-BCh] BYREF
  UNICODE_STRING v45; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v47; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v48; // [rsp+80h] [rbp-80h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR SourceString[2]; // [rsp+98h] [rbp-68h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A8h] [rbp-58h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+B0h] [rbp-50h] BYREF
  struct _DRIVER_OBJECT *FilterDriverObject; // [rsp+B8h] [rbp-48h]
  STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  void *Parameter; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING DeviceName; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+F0h] [rbp-10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+100h] [rbp+0h] BYREF
  char v60; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  FilterDriverObject = DriverObject;
  DeviceObject = 0LL;
  *(_DWORD *)(&v45.MaximumLength + 1) = 0;
  v43[0] = 0;
  CompressBufferWorkSpaceSize = 0;
  DeviceName = 0LL;
  v3 = 0;
  v4 = 0;
  SymbolicLinkName = 0LL;
  v5 = 0;
  CompressFragmentWorkSpaceSize = 0;
  v47 = 0LL;
  OSVersionInfo.dwOSVersionInfoSize = 284;
  RtlGetVersion(&OSVersionInfo);
  DestinationString = 0LL;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    RtlInitAnsiString(&DestinationString, "ntfs.sys");
    *(STRING *)P = DestinationString;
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
  v44 = 156;
  P[0] = &v60;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath();
  RtlInitUnicodeString(&v47, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v45.Buffer = L"NtfsForceNonPagedPoolAllocation";
  dword_140099DA4 = PagedPoolCacheAligned;
  *(_DWORD *)&v45.Length = 4194366;
  v48 = *(UNICODE_STRING *)L"z|";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) >= 0
     || NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    PoolType = NonPagedPoolNx;
    dword_140099DA4 = NonPagedPoolNxCacheAligned;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v14 = 0x1000000;
  if ( (unsigned int)TmCurrentTransaction((__int64)&DestinationString) != -1073741637 )
  {
    v14 = 0;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x1000uLL, 'JftN');
  VirtualAddress = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_159:
      if ( SecurityDescriptor )
      {
        SeDeassignSecurity(&SecurityDescriptor);
      }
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
      if ( v43[0] )
      {
        ExFreePoolWithTag(P[0], 0);
      }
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
  {
    goto LABEL_159;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C38, 0x10000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C50, 0x11000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C68, CompressFragmentWorkSpaceSize);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  IsEnabledDeviceUsageNoInline = Feature_NTFS_NtfsLargerReservedBufferSize__private_IsEnabledDeviceUsageNoInline();
  CalloutStack = NtfsInitializeReservedBuffer(
                   (__int64)&qword_140099C80,
                   IsEnabledDeviceUsageNoInline != 0 ? 0x10000 : 0x2000);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  LOBYTE(v19) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v19, 0LL, (__int64)&NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackPnp);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  NtfsReserveStacksRead = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksRead )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v17 = 1705021;
    goto LABEL_24;
  }
  NtfsReserveStacksWrite = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksWrite )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v17 = 1705027;
    goto LABEL_24;
  }
  NtfsReserveStacksFlush = NtfsAllocateReservedStacks(1, 1);
  if ( !NtfsReserveStacksFlush )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v17 = 1705033;
    goto LABEL_24;
  }
  Parameter = retaddr;
  v56 = 0LL;
  KeExpandKernelStackAndCalloutEx(
    (PEXPAND_STACK_CALLOUT)NtfsMeasureExpandedStackCalloutDepthCallout,
    &Parameter,
    0x6000uLL,
    0,
    0LL);
  NtfsFramesToSkipOnSwappedStack = v56;
  RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DeviceName, FILE_DEVICE_DISK_FILE_SYSTEM, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  DeviceObject->Flags |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    NtfsRegistryPath.MaximumLength,
                                    'JftN');
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v17 = 1705110;
    goto LABEL_24;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( ExIsSoftBoot() )
  {
    dword_140099EA8 |= 1u;
  }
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
  v21 = 1;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v20, &ntfsinit_c1264);
  }
  *(_DWORD *)&v47.Length = 7602290;
  v47.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v47, 0LL, 0LL, 0LL, 0LL) >= 0 )
  {
    v14 |= 0x4000u;
  }
  *(_DWORD *)&v47.Length = 7864438;
  v47.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  v22 = NtfsQueryValueKey(&v47, 0LL, 0LL, 0LL, 0LL);
  *(_DWORD *)&v45.Length = 4980810;
  v23 = v14 | 0x8000000;
  v45.Buffer = L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( v22 < 0 )
  {
    v23 = v14;
  }
  v24 = v23;
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 = v23 | 0x20;
  }
  *(_DWORD *)&v45.Length = 4980810;
  v45.Buffer = L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 |= 0x800u;
  }
  *(_DWORD *)&v45.Length = 3145774;
  v45.Buffer = L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v45.Buffer = L"NtfsMftZoneReservation";
  *(_DWORD *)&v45.Length = 3014700;
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0 )
  {
    v25 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    if ( v25 )
    {
      v26 = 100;
      if ( v25 < 0x64 )
      {
        v26 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
      }
      NtfsMftZoneMultiplier = v26;
    }
  }
  *(_DWORD *)&v45.Length = 2097182;
  v45.Buffer = L"NtfsMemoryUsage";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) - 1) <= 1 )
  {
    v21 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v45.Length = 2621478;
  v45.Buffer = L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0 )
  {
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v45.Length = 3014700;
  v45.Buffer = L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) >= 0
     || NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 |= 0x400u;
  }
  *(_DWORD *)&v45.Length = 4849736;
  v45.Buffer = L"NtfsEncryptPagingFileForGuardedHosts";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 |= 0x2080u;
  }
  if ( (v24 & 0x80u) == 0 )
  {
    *(_DWORD *)&v45.Length = 2883626;
    v45.Buffer = L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) < 0
      && NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) < 0
      || !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v24 |= 0x80u;
    }
    if ( (v24 & 0x80u) != 0 )
    {
      *(_DWORD *)&v45.Length = 2883626;
      v45.Buffer = L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) >= 0
         || NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0)
        && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
      {
        v24 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v45.Length = 2883626;
  v45.Buffer = L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 |= 0x10000u;
  }
  *(_DWORD *)&v45.Length = 3407922;
  v45.Buffer = L"NtfsDisableDebugCodeFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v4 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v45.Length = 3276848;
  v45.Buffer = L"NtfsEnableDebugCodeFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v5 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v45.Length = 2883626;
  v45.Buffer = L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 |= 1u;
  }
  *(_DWORD *)&v45.Length = 3145774;
  v45.Buffer = L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v24 |= 2u;
  }
  *(_DWORD *)&v45.Length = 4194366;
  v45.Buffer = L"AllowOverAllocateOnVirtualMount";
  v27 = v24 | 0x40000;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
      && !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v27 &= ~0x40000u;
    }
  }
  else
  {
    v28 = v27 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v28 = v27;
    }
    v27 = v28;
  }
  if ( NtfsEnforceWalThroughFua )
  {
    v27 |= 0x200000u;
  }
  *(_DWORD *)&v45.Length = 3932218;
  v45.Buffer = L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x400000u;
  }
  *(_DWORD *)&v45.Length = 4849736;
  v45.Buffer = L"NtfsEnableTxfDeprecatedFunctionality";
  v29 = v27;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
      && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
    {
      v27 |= 0x800000u;
    }
  }
  else
  {
    v27 |= 0x800000u;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) != 1 )
    {
      v27 = v29;
    }
  }
  dword_140099D6C = 5;
  v45.Buffer = L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v45.Length = 2490404;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) >= 0
    || NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0 )
  {
    dword_140099D6C = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099D6C - 1) > 4 )
  {
    dword_140099D6C = 5;
  }
  dword_140099D68 = 3;
  v45.Buffer = L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v45.Length = 2621478;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) >= 0
    || NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0 )
  {
    dword_140099D68 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099D68 - 1) > 2 )
  {
    dword_140099D68 = 3;
  }
  *(_DWORD *)&v45.Length = 3014700;
  v45.Buffer = L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v45, &v44, P, v43) >= 0
     || NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x2000000u;
  }
  *(_DWORD *)&v45.Length = 3932218;
  v45.Buffer = L"NtfsAllowTpOnNonSpacesVolumes";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x40000000u;
  }
  *(_DWORD *)&v45.Length = 2752552;
  v45.Buffer = L"NtfsTpSmartTrimFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) >= 0
    && (*((_BYTE *)P[0] + *((unsigned int *)P[0] + 2)) & 1) != 0 )
  {
    v3 = 1;
  }
  if ( (unsigned int)Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)&v45.Length = 3407922;
    v45.Buffer = L"NtfsVcbEresourceBoostCpus";
    if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) < 0 )
    {
      dword_140099F40 = 64;
    }
    else
    {
      dword_140099F40 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    }
  }
  v30 = v27 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(FilterDriverObject, (__int64)DeviceObject, v21);
  ExInitializeNPagedLookasideList(&FsLibRangeLockIntLookasideList, 0LL, 0LL, 0x200u, 0x410uLL, 'niLR', 0x10u);
  ExInitializeNPagedLookasideList(&FsLibRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x28uLL, 'ilLR', 8u);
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
      && v32 != STATUS_MORE_PROCESSING_REQUIRED
      && v32 != STATUS_END_OF_FILE
      && (unsigned int)(v32 + 2147483643) > 1
      && v32 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v32, 0x1A08C7u);
    }
    qword_140099AA8 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v33 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_140099AB0);
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v33 < 0xFFFFFFED
      && v33 != STATUS_MORE_PROCESSING_REQUIRED
      && v33 != STATUS_END_OF_FILE
      && (unsigned int)(v33 + 2147483643) > 1
      && v33 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x1A08D4u);
    }
    qword_140099AB0 = 0LL;
  }
  NtfsInitializeTelemetry();
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
  NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  if ( IoPerfRegistryConfig )
  {
    byte_140098AA2 = 1;
    LOBYTE(word_140098AA0) = 1;
  }
  else
  {
    NtfsInitializeIoPerf(v35, v34, v36, v37);
  }
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1400991A8 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = (__int64)&NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v38 = 8LL * (unsigned int)dword_1400997FC;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v21;
  NtfsMcbLowWaterMark = 8000 * v21;
  if ( v38 > 0xFFFFFFFF )
  {
    KeBugCheckEx(0x24u, 0xB8001A0940uLL, 0LL, 0LL, 0LL);
  }
  v39 = ExAllocatePoolWithTag(NonPagedPoolNx, v38, 'rftN');
  qword_140099808 = v39;
  if ( !v39 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v17 = 1706310;
    goto LABEL_24;
  }
  memset(v39, 0, 8LL * (unsigned int)dword_1400997FC);
  if ( (dword_140099978 & 0x200000) != 0 )
  {
    v40 = 0LL;
  }
  else
  {
    v40 = NtfsFlushDiskCache;
  }
  LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD))v40);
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
  qword_140099920 = ExAllocateTimer((PEXT_CALLBACK)NtfsUsnTimeOutDpc, 0LL, 8u);
  if ( !qword_140099920 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v17 = 1706422;
    goto LABEL_24;
  }
  *(_DWORD *)&v45.Length = 2621478;
  v45.Buffer = L"NtfsGlobalPostLimit";
  if ( NtfsQueryValueKeyWithFallBack(&v47, &v48, &v45, &v44, P, v43) < 0
    || (v41 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)), v41 < 4) )
  {
    v41 = 4;
  }
  else if ( v41 > 200 )
  {
    v41 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v41, v41);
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
  {
    IoRegisterDriverReinitialization(FilterDriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  }
  qword_140099D58 = 196608LL;
  dword_140099D60 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v42) = 1;
  PoRegisterCoalescingCallback((__int64)NtfsCoalescingCallback, v42, (__int64)&unk_140099900, 0LL);
  return 0;
}
