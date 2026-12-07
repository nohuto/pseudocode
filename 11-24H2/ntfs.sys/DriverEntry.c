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
  __int64 v14; // rcx
  int v15; // edi
  PVOID PoolWithTag; // rax
  int CalloutStack; // ebx
  unsigned int v18; // r8d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r12d
  NTSTATUS v23; // eax
  int v24; // ebx
  int v25; // edi
  unsigned int v26; // edx
  int v27; // eax
  int v28; // edi
  unsigned int v29; // eax
  int v30; // ebx
  int v31; // edi
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  __int64 v35; // rdx
  const struct _IO_PERF_IO_TYPE_CONFIG *v36; // rcx
  const __int64 *v37; // r8
  __int64 v38; // r9
  SIZE_T v39; // rdx
  PVOID v40; // rax
  __int64 (__fastcall *v41)(_FILE_OBJECT *); // rcx
  LONG v42; // edx
  __int64 v43; // rdx
  _BYTE v44[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v45; // [rsp+44h] [rbp-BCh] BYREF
  UNICODE_STRING v46; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v48; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v49; // [rsp+80h] [rbp-80h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR SourceString[2]; // [rsp+98h] [rbp-68h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A8h] [rbp-58h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+B0h] [rbp-50h] BYREF
  struct _DRIVER_OBJECT *FilterDriverObject; // [rsp+B8h] [rbp-48h]
  STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  void *Parameter; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING DeviceName; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+F0h] [rbp-10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+100h] [rbp+0h] BYREF
  char v61; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  FilterDriverObject = DriverObject;
  DeviceObject = 0LL;
  *(_DWORD *)(&v46.MaximumLength + 1) = 0;
  v44[0] = 0;
  CompressBufferWorkSpaceSize = 0;
  DeviceName = 0LL;
  v3 = 0;
  v4 = 0;
  SymbolicLinkName = 0LL;
  v5 = 0;
  CompressFragmentWorkSpaceSize = 0;
  v48 = 0LL;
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
  KeInitializeGuardedMutex(&stru_140099C40);
  NtfsInitializeReservedHeader((__int64)byte_140099BB8, 288);
  NtfsInitializeReservedHeader((__int64)byte_140099CD8, 152);
  v45 = 156;
  P[0] = &v61;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath(v14);
  RtlInitUnicodeString(&v48, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v46.Buffer = L"NtfsForceNonPagedPoolAllocation";
  dword_140099DE4 = PagedPoolCacheAligned;
  *(_DWORD *)&v46.Length = 4194366;
  v49 = *(UNICODE_STRING *)L"z|";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) >= 0
     || NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    PoolType = NonPagedPoolNx;
    dword_140099DE4 = NonPagedPoolNxCacheAligned;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v15 = 0x1000000;
  if ( (unsigned int)TmCurrentTransaction((__int64)&DestinationString) != -1073741637 )
  {
    v15 = 0;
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
      NtfsDeleteReservedHeader(byte_140099BB8);
      NtfsDeleteReservedHeader(byte_140099CD8);
      if ( VirtualAddress )
      {
        ExFreePoolWithTag(VirtualAddress, 0);
        VirtualAddress = 0LL;
      }
      NtfsDeleteReservedBuffer((__int64)&qword_140099C78);
      NtfsDeleteReservedBuffer((__int64)&qword_140099C90);
      NtfsDeleteReservedBuffer((__int64)&qword_140099CA8);
      NtfsDeleteReservedBuffer((__int64)&qword_140099CC0);
      NtfsDeleteReservedBuffer((__int64)&unk_140099D58);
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
      if ( qword_140099848 )
      {
        ExFreePoolWithTag(qword_140099848, 0);
        qword_140099848 = 0LL;
      }
      if ( v44[0] )
      {
        ExFreePoolWithTag(P[0], 0);
      }
      UninitializeTelemetryAssertsKM();
      return CalloutStack;
    }
    v18 = 1704882;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v18);
    goto LABEL_159;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_140099D58, 0x10000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C78, 0x10000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099C90, 0x11000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099CA8, CompressFragmentWorkSpaceSize);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  IsEnabledDeviceUsageNoInline = Feature_NTFS_NtfsLargerReservedBufferSize__private_IsEnabledDeviceUsageNoInline();
  CalloutStack = NtfsInitializeReservedBuffer(
                   (__int64)&qword_140099CC0,
                   IsEnabledDeviceUsageNoInline != 0 ? 0x10000 : 0x2000);
  if ( CalloutStack < 0 )
  {
    goto LABEL_159;
  }
  LOBYTE(v20) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v20, 0LL, (__int64)&NtfsReserveStackStorage);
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
    v18 = 1705021;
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
    v18 = 1705027;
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
    v18 = 1705033;
    goto LABEL_24;
  }
  Parameter = retaddr;
  v57 = 0LL;
  KeExpandKernelStackAndCalloutEx(NtfsMeasureExpandedStackCalloutDepthCallout, &Parameter, 0x6000uLL, 0, 0LL);
  NtfsFramesToSkipOnSwappedStack = v57;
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
    v18 = 1705110;
    goto LABEL_24;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( ExIsSoftBoot() )
  {
    dword_140099EE8 |= 1u;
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
  qword_140099088 = (__int64)NtfsFastIoCheckIfPossible;
  qword_140099090 = (__int64)NtfsCopyReadA;
  qword_140099098 = (__int64)NtfsCopyWriteA;
  qword_1400990A0 = (__int64)NtfsFastQueryBasicInfo;
  qword_1400990A8 = (__int64)NtfsFastQueryStdInfo;
  qword_1400990B0 = (__int64)NtfsFastLock;
  qword_1400990B8 = (__int64)NtfsFastUnlockSingle;
  qword_1400990C0 = (__int64)NtfsFastUnlockAll;
  qword_1400990C8 = (__int64)NtfsFastUnlockAllByKey;
  qword_1400990F0 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1400990E0 = (__int64)NtfsReleaseForCreateSection;
  qword_1400990F8 = (__int64)NtfsAcquireFileForModWrite;
  qword_140099148 = (__int64)NtfsReleaseFileForModWrite;
  qword_140099100 = (__int64)NtfsMdlReadA;
  qword_140099108 = (__int64)FsRtlMdlReadCompleteDev;
  qword_140099110 = (__int64)NtfsPrepareMdlWriteA;
  qword_140099118 = (__int64)FsRtlMdlWriteCompleteDev;
  qword_140099140 = (__int64)NtfsNetworkOpenCreate;
  qword_140099150 = (__int64)NtfsAcquireFileForCcFlush;
  NtfsFastIoDispatch = 240;
  qword_1400990D0 = 0LL;
  qword_1400990E8 = 0LL;
  qword_1400990D8 = 0LL;
  qword_140099158 = (__int64)NtfsReleaseFileForCcFlush;
  qword_140099160 = (__int64)NtfsIssueBypassIo;
  qword_140099168 = (__int64)NtfsBypassIoVolumeAttachNotification;
  McGenEventRegisterContext_EtwRegister_0();
  v22 = 1;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v21, &ntfsinit_c1264);
  }
  *(_DWORD *)&v48.Length = 7602290;
  v48.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v48, 0LL, 0LL, 0LL, 0LL) >= 0 )
  {
    v15 |= 0x4000u;
  }
  *(_DWORD *)&v48.Length = 7864438;
  v48.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  v23 = NtfsQueryValueKey(&v48, 0LL, 0LL, 0LL, 0LL);
  *(_DWORD *)&v46.Length = 4980810;
  v24 = v15 | 0x8000000;
  v46.Buffer = L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( v23 < 0 )
  {
    v24 = v15;
  }
  v25 = v24;
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 = v24 | 0x20;
  }
  *(_DWORD *)&v46.Length = 4980810;
  v46.Buffer = L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 |= 0x800u;
  }
  *(_DWORD *)&v46.Length = 3145774;
  v46.Buffer = L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v46.Buffer = L"NtfsMftZoneReservation";
  *(_DWORD *)&v46.Length = 3014700;
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0 )
  {
    v26 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    if ( v26 )
    {
      v27 = 100;
      if ( v26 < 0x64 )
      {
        v27 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
      }
      NtfsMftZoneMultiplier = v27;
    }
  }
  *(_DWORD *)&v46.Length = 2097182;
  v46.Buffer = L"NtfsMemoryUsage";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) - 1) <= 1 )
  {
    v22 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v46.Length = 2621478;
  v46.Buffer = L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0 )
  {
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v46.Length = 3014700;
  v46.Buffer = L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) >= 0
     || NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 |= 0x400u;
  }
  *(_DWORD *)&v46.Length = 4849736;
  v46.Buffer = L"NtfsEncryptPagingFileForGuardedHosts";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 |= 0x2080u;
  }
  if ( (v25 & 0x80u) == 0 )
  {
    *(_DWORD *)&v46.Length = 2883626;
    v46.Buffer = L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) < 0
      && NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) < 0
      || !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v25 |= 0x80u;
    }
    if ( (v25 & 0x80u) != 0 )
    {
      *(_DWORD *)&v46.Length = 2883626;
      v46.Buffer = L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) >= 0
         || NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0)
        && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
      {
        v25 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v46.Length = 2883626;
  v46.Buffer = L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 |= 0x10000u;
  }
  *(_DWORD *)&v46.Length = 3407922;
  v46.Buffer = L"NtfsDisableDebugCodeFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v4 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v46.Length = 3276848;
  v46.Buffer = L"NtfsEnableDebugCodeFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v5 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v46.Length = 2883626;
  v46.Buffer = L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 |= 1u;
  }
  *(_DWORD *)&v46.Length = 3145774;
  v46.Buffer = L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v25 |= 2u;
  }
  *(_DWORD *)&v46.Length = 4194366;
  v46.Buffer = L"AllowOverAllocateOnVirtualMount";
  v28 = v25 | 0x40000;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
      && !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v28 &= ~0x40000u;
    }
  }
  else
  {
    v29 = v28 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v29 = v28;
    }
    v28 = v29;
  }
  if ( NtfsEnforceWalThroughFua )
  {
    v28 |= 0x200000u;
  }
  *(_DWORD *)&v46.Length = 3932218;
  v46.Buffer = L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v28 |= 0x400000u;
  }
  *(_DWORD *)&v46.Length = 4849736;
  v46.Buffer = L"NtfsEnableTxfDeprecatedFunctionality";
  v30 = v28;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
      && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
    {
      v28 |= 0x800000u;
    }
  }
  else
  {
    v28 |= 0x800000u;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) != 1 )
    {
      v28 = v30;
    }
  }
  dword_140099DAC = 5;
  v46.Buffer = L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v46.Length = 2490404;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) >= 0
    || NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0 )
  {
    dword_140099DAC = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099DAC - 1) > 4 )
  {
    dword_140099DAC = 5;
  }
  dword_140099DA8 = 3;
  v46.Buffer = L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v46.Length = 2621478;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) >= 0
    || NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0 )
  {
    dword_140099DA8 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099DA8 - 1) > 2 )
  {
    dword_140099DA8 = 3;
  }
  *(_DWORD *)&v46.Length = 3014700;
  v46.Buffer = L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v46, &v45, P, v44) >= 0
     || NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v28 |= 0x2000000u;
  }
  *(_DWORD *)&v46.Length = 3932218;
  v46.Buffer = L"NtfsAllowTpOnNonSpacesVolumes";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v28 |= 0x40000000u;
  }
  *(_DWORD *)&v46.Length = 2752552;
  v46.Buffer = L"NtfsTpSmartTrimFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) >= 0
    && (*((_BYTE *)P[0] + *((unsigned int *)P[0] + 2)) & 1) != 0 )
  {
    v3 = 1;
  }
  if ( (unsigned int)Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)&v46.Length = 3407922;
    v46.Buffer = L"NtfsVcbEresourceBoostCpus";
    if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) < 0 )
    {
      dword_140099F80 = 64;
    }
    else
    {
      dword_140099F80 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    }
  }
  v31 = v28 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(FilterDriverObject, (__int64)DeviceObject, v22);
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
  dword_1400999B8 |= v31;
  dword_1400999BC |= v3;
  dword_140099BB0 |= v4;
  dword_140099BB4 |= v5;
  v33 = EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_140099AE8);
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v33 < 0xFFFFFFED
      && v33 != STATUS_MORE_PROCESSING_REQUIRED
      && v33 != STATUS_END_OF_FILE
      && (unsigned int)(v33 + 2147483643) > 1
      && v33 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x1A08C7u);
    }
    qword_140099AE8 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v34 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_140099AF0);
  if ( v34 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v34 < 0xFFFFFFED
      && v34 != STATUS_MORE_PROCESSING_REQUIRED
      && v34 != STATUS_END_OF_FILE
      && (unsigned int)(v34 + 2147483643) > 1
      && v34 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v34, 0x1A08D4u);
    }
    qword_140099AF0 = 0LL;
  }
  NtfsInitializeTelemetry();
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
  NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  if ( IoPerfRegistryConfig )
  {
    byte_140098AE2 = 1;
    LOBYTE(word_140098AE0) = 1;
  }
  else
  {
    NtfsInitializeIoPerf(v36, v35, v37, v38);
  }
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1400991E8 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = (__int64)&NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v39 = 8LL * (unsigned int)dword_14009983C;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v22;
  NtfsMcbLowWaterMark = 8000 * v22;
  if ( v39 > 0xFFFFFFFF )
  {
    KeBugCheckEx(0x24u, 0xB8001A0940uLL, 0LL, 0LL, 0LL);
  }
  v40 = ExAllocatePoolWithTag(NonPagedPoolNx, v39, 'rftN');
  qword_140099848 = v40;
  if ( !v40 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v18 = 1706310;
    goto LABEL_24;
  }
  memset(v40, 0, 8LL * (unsigned int)dword_14009983C);
  if ( (dword_1400999B8 & 0x200000) != 0 )
  {
    v41 = 0LL;
  }
  else
  {
    v41 = NtfsFlushDiskCache;
  }
  LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD))v41);
  stru_140099918.List.Flink = 0LL;
  stru_140099918.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_140099918.Parameter = &stru_140099918;
  KeInitializeTimer(&Timer);
  dword_1400998F8 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_140099938 = 1;
  stru_140099980.List.Flink = 0LL;
  stru_140099980.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
  stru_140099980.Parameter = &stru_140099980;
  qword_140099960 = ExAllocateTimer((PEXT_CALLBACK)NtfsUsnTimeOutDpc, 0LL, 8u);
  if ( !qword_140099960 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_159;
    }
    v18 = 1706422;
    goto LABEL_24;
  }
  *(_DWORD *)&v46.Length = 2621478;
  v46.Buffer = L"NtfsGlobalPostLimit";
  if ( NtfsQueryValueKeyWithFallBack(&v48, &v49, &v46, &v45, P, v44) < 0
    || (v42 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)), v42 < 4) )
  {
    v42 = 4;
  }
  else if ( v42 > 200 )
  {
    v42 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v42, v42);
  Source1 = 0LL;
  dword_1400999C0 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_140099308 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  KeInitializeGuardedMutex(&NtfsRepairEventCounterMutex);
  NtfsRepairBlockedEventCount = 0;
  NtfsRepairTotalEventCount = 0;
  NtfsRepairThreadCount = 0;
  memset(&NtfsRepairStatistics, 0, 0x7CuLL);
  memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
  NtfsRepairEventCounters = -1LL;
  dword_140098F08 = -1;
  TxfGlobalInitialize();
  IoRegisterFileSystem(DeviceObject);
  if ( (dword_1400999B8 & 0x80u) != 0 )
  {
    IoRegisterDriverReinitialization(FilterDriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  }
  qword_140099D98 = 196608LL;
  dword_140099DA0 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v43) = 1;
  PoRegisterCoalescingCallback((__int64)NtfsCoalescingCallback, v43, (__int64)&unk_140099940, 0LL);
  return 0;
}
