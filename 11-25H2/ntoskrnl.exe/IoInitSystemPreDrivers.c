/*
 * XREFs of IoInitSystemPreDrivers
 * Callers:
 *     IoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     AstInitializeBloomFilter
 *     BapdRecordFirmwareBootStats
 *     BootApplicationPersistentDataProcess
 *     CmIsStateSeparationDevModeEnabled
 *     EtwInitialize
 *     EtwRegister
 *     EtwTraceLeapSecondDataParseFailure
 *     EtwTraceLeapSecondDataUpdate
 *     EtwWriteStartScenario
 *     ExAllocatePool2
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializeResourceLite2
 *     ExInitializeSystemLookasideList
 *     ExQueueWorkItem
 *     ExRegisterHost
 *     FsRtlInitExtraCreateParameterLookasideList
 *     HeadlessKernelAddLogEntry
 *     HvlPhase2Initialize
 *     IoInitializeLiveDump
 *     IoInitializeProcessor
 *     IopCreatePassiveInterruptRealtimeThreads
 *     IopCreateRootDirectories
 *     IopDumpTraceForceDumpDisabled
 *     IopInitCrashDumpDuringSysInit
 *     IopInitDumpCapsuleSupport
 *     IopInitializeBootDrivers
 *     IopInitializeBugCheckDriverData
 *     IopInitializeDumpPolicySettings
 *     IopInitializePlugPlayServices
 *     IopInitializeReserveIrps
 *     IopInitializeSessionNotifications
 *     IopInitializeSystemVariableService
 *     IopInitializeTriageDumpData
 *     IopLiveDumpTraceDumpDisabledOnBoot
 *     IopProtectSystemPartition
 *     IopQueryPassiveInterruptRegistryOptions
 *     IopQueryProcessorInitValues
 *     IopReassignSystemRoot
 *     IopRemoveDumpCapsuleSupport
 *     IopStoreArcInformation
 *     IopTraceCrashDumpDisabledOnBoot
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheck
 *     KeInitializeQueue
 *     KeInitSystem
 *     KeOptimizeSpecCtrlSettings
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseSpinLock
 *     KitpInitAitSampleRate
 *     KseInitialize
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset_0
 *     MiLogBadMapper
 *     MmInitializeImageViewExtension
 *     MmRegisterHotPatches
 *     NtCreateEvent
 *     NtQueryValueKey
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PfSnBeginBootPhase
 *     PipSetDevNodeFlags
 *     PoInitDriverServices
 *     PoInitSystem
 *     PpLastGoodDoBootProcessing
 *     PpPagePathAssign
 *     PsInitializeSyscallProviders
 *     PsLocateSystemDlls
 *     RtlGetNtProductType
 *     RtlInitUnicodeString
 *     RtlIsStateSeparationEnabled
 *     SeAuditBootConfiguration
 *     SecureDump_PrepareForInit
 *     SecureDump_ProvisionCrashDumpKey
 *     SmInitSystem
 *     TlgRegisterAggregateProvider
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     VslpIumPhase4Initialize
 *     VslRegisterIumPowerCallbacks
 *     WheaInitialize
 *     WheaSelLogCheckPoint
 *     WMIInitialize
 *     ZwClose
 *     ZwOpenFile
 *     ZwOpenKey
 */

int __fastcall IoInitSystemPreDrivers(_QWORD *Context)
{
  __int64 v2; // rax
  int v3; // r14d
  unsigned __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rcx
  ULONG ActiveProcessorCount; // ebx
  int result; // eax
  unsigned int v9; // eax
  bool v10; // al
  int v11; // ebx
  __int64 v12; // rcx
  __int64 i; // rcx
  bool IsStateSeparationDevModeEnabled; // bl
  __int64 v15; // rcx
  __int64 v16; // rdx
  PVOID Pool2; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  KIRQL v23; // bl
  __int64 v24; // rdx
  void *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int inited; // eax
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r8
  signed int v32; // ebx
  ULONG v33; // ebx
  int SystemDlls; // eax
  int v35; // r15d
  __int64 v36; // r8
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B8h] BYREF
  ULONG ResultLength[2]; // [rsp+58h] [rbp-B0h] BYREF
  _NT_PRODUCT_TYPE NtProductType[2]; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object[2]; // [rsp+68h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  STRING v44; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-40h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v47; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-18h]
  __int64 v49; // [rsp+100h] [rbp-8h]

  *(_QWORD *)&v44.Length = 0x1000000LL;
  v45 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v44.Buffer = (char *)IoInitSystem_deviceNameBuffer;
  v2 = Context[30];
  DestinationString = 0LL;
  KeyHandle = 0LL;
  IoStatusBlock = 0LL;
  v3 = *(_DWORD *)(v2 + 132) & 0x80000;
  LOBYTE(v37) = 0;
  v47 = 0LL;
  v48 = 0LL;
  ExInitializeResourceLite2(&IopDriverLoadResource, -1);
  ExInitializeResourceLite2(&IopDatabaseResource, -1);
  ExInitializeResourceLite2(&IopSecurityResource, -1);
  ExInitializeResourceLite2(&IopCrashDumpLock, -1);
  ExInitializeResourceLite2(&IopLiveDumpLock, -1);
  IopFilesystemDatabaseShutdownRundown.Count = 0LL;
  qword_140F8D4E8 = (__int64)&IopDiskFileSystemQueueHead;
  IopDiskFileSystemQueueHead = (__int64)&IopDiskFileSystemQueueHead;
  qword_140F8D518 = (__int64)&IopCdRomFileSystemQueueHead;
  IopCdRomFileSystemQueueHead = (__int64)&IopCdRomFileSystemQueueHead;
  qword_140F8D508 = (__int64)&IopTapeFileSystemQueueHead;
  IopTapeFileSystemQueueHead = (__int64)&IopTapeFileSystemQueueHead;
  qword_140F8D718 = (__int64)&IopNetworkFileSystemQueueHead;
  IopNetworkFileSystemQueueHead = (__int64)&IopNetworkFileSystemQueueHead;
  qword_140F8D708 = (__int64)&IopBootDriverReinitializeQueueHead;
  IopBootDriverReinitializeQueueHead = (__int64)&IopBootDriverReinitializeQueueHead;
  qword_140F8D738 = (__int64)&IopDriverReinitializeQueueHead;
  IopDriverReinitializeQueueHead = (__int64)&IopDriverReinitializeQueueHead;
  qword_140F8D728 = (__int64)&IopNotifyShutdownQueueHead;
  IopNotifyShutdownQueueHead = &IopNotifyShutdownQueueHead;
  qword_140F8D6D8 = (__int64)&IopNotifyLastChanceShutdownQueueHead;
  IopNotifyLastChanceShutdownQueueHead = &IopNotifyLastChanceShutdownQueueHead;
  qword_140F8D6C8 = (__int64)&IopFsNotifyChangeQueueHead;
  IopFsNotifyChangeQueueHead = &IopFsNotifyChangeQueueHead;
  qword_140F8D6F8 = (__int64)&IopPerfIoTrackingListHead;
  IopPerfIoTrackingListHead = (__int64)&IopPerfIoTrackingListHead;
  IopPerfIoTrackingLock = 0LL;
  IoStatisticsLock = 0LL;
  IopFunctionPointerLock = 0LL;
  IopDiskIoAttributionTree = 0LL;
  IopUniqueDeviceObjectNumber = 0;
  IopIrpStackProfilerFlags = 0;
  v4 = __rdtsc() >> 4;
  v5 = 0;
  IopUniqueDriverObjectNumber = v4 % 0x64 + 10;
  if ( !IopLargeIrpStackLocations )
  {
    IopLargeIrpStackLocations = 14;
    v5 = 1;
    IopIrpStackProfilerFlags = 1;
  }
  if ( !IopMediumIrpStackLocations )
  {
    IopMediumIrpStackLocations = 4;
    IopIrpStackProfilerFlags = v5 | 2;
  }
  if ( (unsigned int)(IopIrpCompletionTimeoutInSeconds - 2) > 0x12A )
  {
    IopIrpCompletionTimeoutInSeconds = 300;
  }
  IopQueryProcessorInitValues((__int64)&v47);
  ExInitializeSystemLookasideList(
    (__int64)&IopCompletionLookasideList,
    512,
    56,
    544236361,
    SWORD3(v47),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopLargeIrpLookasideList,
    512,
    SDWORD1(v48),
    1819308617,
    SWORD2(v47),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopMediumIrpLookasideList,
    512,
    v48,
    1836085833,
    SWORD1(v47),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopSmallIrpLookasideList,
    512,
    SHIDWORD(v47),
    1936749129,
    v47,
    (__int64)&ExSystemLookasideListHead);
  ExInitializeSystemLookasideList(
    (__int64)&IopMdlLookasideList,
    512,
    SDWORD2(v48),
    543974477,
    SWORD4(v47),
    (__int64)&ExSystemLookasideListHead);
  ExInitializeNPagedLookasideListInternal((__int64)&IopSafeCompletionLookasideList, 0LL, 0LL, 512, 32, 1934978889, 0, 0);
  FsRtlInitExtraCreateParameterLookasideList(&IopSymlinkInfoLookasideList, 0, 0x11EuLL, 'iSoI');
  ExInitializeNPagedLookasideListInternal((__int64)&IopOplockFoExtLookasideList, 0LL, 0LL, 512, 48, 1950576719, 0, 0);
  ResultLength[0] = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    v6 = 0LL;
    do
    {
      IoInitializeProcessor(*((_QWORD *)&KiProcessorBlock + v6), &v47);
      v6 = ResultLength[0] + 1;
      ResultLength[0] = v6;
    }
    while ( (unsigned int)v6 < ActiveProcessorCount );
  }
  IopErrorLogLock = 0LL;
  qword_140F8D898 = (__int64)&IopErrorLogListHead;
  IopErrorLogListHead = (__int64)&IopErrorLogListHead;
  if ( !IopInitializeReserveIrps(v6) )
  {
    LODWORD(IopInitFailCode) = 1;
    return -1073741823;
  }
  if ( (IopIrpStackProfilerFlags & 3) != 0 )
  {
    IopIrpStackProfilerMinSizeThreshold = 400;
    IopIrpStackProfilerDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)IopIrpStackProfilerDpcRoutine;
    IopIrpStackProfilerFlags |= 4u;
    IopIrpStackProfilerSampleSize = 2000;
    IopIrpStackProfilerDpc.TargetInfoAsUlong = 275;
    IopIrpStackProfilerDpc.DeferredContext = 0LL;
    IopIrpStackProfilerDpc.DpcData = 0LL;
    IopIrpStackProfilerDpc.ProcessorHistory = 0LL;
  }
  v9 = IopDiskIoAttributionBaseIoSize;
  if ( (unsigned int)IopDiskIoAttributionBaseIoSize >= 0x400000 )
  {
    v9 = 0x400000;
    IopDiskIoAttributionBaseIoSize = 0x400000;
  }
  if ( v9 <= 0x1000 )
  {
    IopDiskIoAttributionBaseIoSize = 4096;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSetServicesEventLog;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    IopErrorLogDisabledThisBoot = 1;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"Start");
    v10 = NtQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            IoInitSystem_valueBuffer,
            0x20u,
            ResultLength) < 0
       || dword_1410098AC != 4
       || dword_1410098B4 == 4;
    IopErrorLogDisabledThisBoot = v10;
    ObCloseHandle(KeyHandle, 0);
  }
  *(_QWORD *)&IopTimer.Header.Lock = 9LL;
  IopTimerQueueHead.Blink = &IopTimerQueueHead;
  IopTimerQueueHead.Flink = &IopTimerQueueHead;
  IopTimerDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)IopTimerDispatch;
  IopTimerDpc.DeferredContext = &IopTimerCount;
  IopTimer.Header.WaitListHead.Blink = &IopTimer.Header.WaitListHead;
  IopTimer.Header.WaitListHead.Flink = &IopTimer.Header.WaitListHead;
  qword_140F8DA68 = (__int64)&IopDeadIrps;
  IopDeadIrps = (__int64)&IopDeadIrps;
  IopHardError.WorkerRoutine = (void (__fastcall *)(void *))IopHardErrorThread;
  qword_140F8D9E8 = (__int64)&qword_140F8D9E0;
  qword_140F8D9E0 = (__int64)&qword_140F8D9E0;
  stru_140F8D9F8.Header.WaitListHead.Blink = &stru_140F8D9F8.Header.WaitListHead;
  stru_140F8D9F8.Header.WaitListHead.Flink = &stru_140F8D9F8.Header.WaitListHead;
  IopTimerLock = 0LL;
  IopTimerDpc.TargetInfoAsUlong = 275;
  IopTimerDpc.DpcData = 0LL;
  IopTimerDpc.ProcessorHistory = 0LL;
  IopTimer.DueTime.QuadPart = 0LL;
  IopTimer.Period = 0;
  IopTimer.Processor = 0;
  IopHardError.Parameter = 0LL;
  IopHardError.List.Flink = 0LL;
  qword_140F8D9F0 = 0LL;
  stru_140F8D9F8.Header.Type = 5;
  stru_140F8D9F8.Header.Size = 8;
  stru_140F8D9F8.Header.SignalState = 0;
  stru_140F8D9F8.Limit = 0x7FFFFFFF;
  byte_140F8DA18 = 0;
  if ( (unsigned int)(IopKeepAliveTimeMs - 1000) > 0x2328 )
  {
    IopKeepAliveTimeMs = 5000;
  }
  IopKeepAliveTracker.Parameter = 0LL;
  IopKeepAliveTracker.WorkerRoutine = (void (__fastcall *)(void *))IopKeepAliveWorker;
  IopKeepAliveTracker.List.Flink = 0LL;
  qword_140F8D968 = (__int64)&qword_140F8D960;
  qword_140F8D960 = &qword_140F8D960;
  qword_140F8D970 = 0LL;
  byte_140F8D998 = 0;
  IopErrorLogSessionPending = 1;
  RtlInitUnicodeString(&DestinationString, L"\\Security\\TRKWKS_EVENT");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtCreateEvent(&KeyHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v11 < 0 )
  {
    HeadlessKernelAddLogEntry(4u, 0LL);
    LODWORD(IopInitFailCode) = 26;
    return v11;
  }
  Object[0] = 0LL;
  ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)ExEventObjectType, 0, Object, 0LL);
  IopLinkTrackingServiceEvent = (__int64)Object[0];
  IopMountCompletionEvent.Header.WaitListHead.Blink = &IopMountCompletionEvent.Header.WaitListHead;
  IopMountCompletionEvent.Header.WaitListHead.Flink = &IopMountCompletionEvent.Header.WaitListHead;
  stru_140F8D8E0.Header.WaitListHead.Blink = &stru_140F8D8E0.Header.WaitListHead;
  stru_140F8D8E0.Header.WaitListHead.Flink = &stru_140F8D8E0.Header.WaitListHead;
  IopLinkTrackingPortObject.Header.WaitListHead.Blink = &IopLinkTrackingPortObject.Header.WaitListHead;
  IopLinkTrackingPortObject.Header.WaitListHead.Flink = &IopLinkTrackingPortObject.Header.WaitListHead;
  LOWORD(IopMountCompletionEvent.Header.Lock) = 0;
  IopMountCompletionEvent.Header.Size = 6;
  IopMountCompletionEvent.Header.SignalState = 0;
  LOWORD(stru_140F8D8E0.Header.Lock) = 0;
  stru_140F8D8E0.Header.Size = 6;
  stru_140F8D8E0.Header.SignalState = 0;
  LOWORD(IopLinkTrackingPortObject.Header.Lock) = 1;
  IopLinkTrackingPortObject.Header.Size = 6;
  IopLinkTrackingPortObject.Header.SignalState = 1;
  ObCloseHandle(KeyHandle, 0);
  if ( !IopCreateRootDirectories() )
  {
    HeadlessKernelAddLogEntry(6u, 0LL);
    LODWORD(IopInitFailCode) = 3;
    return -1073741823;
  }
  result = IopInitializeSessionNotifications();
  if ( result < 0 )
  {
    LODWORD(IopInitFailCode) = 15;
    return result;
  }
  v11 = IopInitializePlugPlayServices((__int64)Context, 0LL);
  if ( v11 < 0 )
  {
    HeadlessKernelAddLogEntry(7u, 0LL);
    LODWORD(IopInitFailCode) = 4;
    return v11;
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 1u);
  }
  KseInitialize((__int64)Context, 0);
  PoInitDriverServices();
  guard_dispatch_icall_no_overrides(v12);
  for ( i = *((_QWORD *)IopRootDeviceNode + 1); i; i = *(_QWORD *)i )
  {
    if ( (unsigned int)(*(_DWORD *)(i + 300) - 777) <= 1 && (*(_DWORD *)(i + 396) & 0x1000) == 0 )
    {
      IopInitHalDeviceNode = i;
      PipSetDevNodeFlags(i, 4u);
      break;
    }
  }
  if ( !WMIInitialize(0, (__int64)Context) )
  {
    LODWORD(IopInitFailCode) = 18;
    return -1073741823;
  }
  if ( v3 )
  {
    WheaSelLogCheckPoint(8u, 2u);
  }
  IsStateSeparationDevModeEnabled = CmIsStateSeparationDevModeEnabled();
  LOBYTE(v15) = RtlIsStateSeparationEnabled();
  LOBYTE(v16) = IsStateSeparationDevModeEnabled;
  result = ExpInitializeStateSeparationPhase0(v15, v16);
  if ( (int)(result + 0x80000000) >= 0 && result != -1073741637 )
  {
    LODWORD(IopInitFailCode) = 19;
    return result;
  }
  NtProductType[0] = 0;
  if ( RtlGetNtProductType(NtProductType) && NtProductType[0] == NtProductWinNt )
  {
    AstIsActive = 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'nDcA');
    if ( !Pool2 )
    {
      LODWORD(IopInitFailCode) = 17;
      return -1073741801;
    }
    AstInitializeBloomFilter(v19, v18, (__int64)Pool2);
  }
  else
  {
    AstIsActive = 0;
  }
  EtwInitialize(1u, (__int64)Context);
  result = EtwRegister(&IoTraceProvider, IopEtwEnableCallback, 0LL, &IoTraceHandle);
  if ( result >= 0 )
  {
    result = McGenEventRegister_EtwRegister(
               (const GUID *)IoMgrProvider,
               v20,
               IoMgrProvider_Context,
               IoMgrProvider_Context);
    if ( result >= 0 )
    {
      result = TlgRegisterAggregateProviderEx((__int64)&unk_140E0A0D8, (__int64)MiTracingEnabledCallback, 0LL);
      if ( result >= 0 )
      {
        *(_QWORD *)&qword_140E37798 = &unk_140E0A0D8;
        if ( dword_140E30440 )
        {
          MiLogBadMapper(0LL, -1, 0LL);
        }
        EtwRegister(&DumpProvGuid, (PETWENABLECALLBACK)IopDumpTracingControlCallback, 0LL, &IopDumpEtwRegHandle);
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06DE8, 0LL, 0LL);
        IopInitializeDumpPolicySettings(1);
        TlgRegisterAggregateProvider((__int64)&dword_140E06E68);
        SeAuditBootConfiguration(*(_QWORD *)(Context[30] + 2880LL));
        BootApplicationPersistentDataProcess(1);
        KdInitialize(2LL, 0LL, (__int64)&KdpContext);
        KeInitSystem(2LL, v21);
        if ( !IopErrorLogDisabledThisBoot )
        {
          v23 = KeAcquireSpinLockRaiseToDpc(&IopErrorLogLock);
          if ( (__int64 *)IopErrorLogListHead == &IopErrorLogListHead )
          {
            IopErrorLogSessionPending = 0;
          }
          else
          {
            IopErrorLogWorkItem.Parameter = 0LL;
            IopErrorLogWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopErrorLogThread;
            IopErrorLogWorkItem.List.Flink = 0LL;
            ExQueueWorkItem(&IopErrorLogWorkItem, DelayedWorkQueue);
          }
          KeReleaseSpinLock(&IopErrorLogLock, v23);
        }
        if ( v3 )
        {
          WheaSelLogCheckPoint(8u, 3u);
        }
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStart, v22, 0);
        }
        WheaInitialize((__int64)Context, 0);
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStop);
        }
        if ( v3 )
        {
          WheaSelLogCheckPoint(8u, 4u);
        }
        result = IopStoreArcInformation((__int64)Context);
        if ( result >= 0 )
        {
          v11 = IopInitializePlugPlayServices((__int64)Context, 1LL);
          if ( v11 < 0 )
          {
            HeadlessKernelAddLogEntry(8u, 0LL);
            LODWORD(IopInitFailCode) = 5;
            return v11;
          }
          memset_0(&IoStatusBlockRangeTable, 0, sizeof(IoStatusBlockRangeTable));
          IoStatusBlockRangeTable.BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)&IoStatusBlockRangeTable;
          IoStatusBlockRangeTable.CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))IopCompareIosbRanges;
          IoStatusBlockRangeTable.TableContext = 0LL;
          IoStatusBlockRangeTable.AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))&IopAllocateGenericTableEntry;
          IoStatusBlockRangeTableLock.Count = 1;
          IoStatusBlockRangeTable.FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))&IopFreeGenericTableEntry;
          IoStatusBlockRangeTableLock.Event.Header.WaitListHead.Blink = &IoStatusBlockRangeTableLock.Event.Header.WaitListHead;
          IoStatusBlockRangeTableLock.Event.Header.WaitListHead.Flink = &IoStatusBlockRangeTableLock.Event.Header.WaitListHead;
          IoStatusBlockRangeTableLock.Owner = 0LL;
          IoStatusBlockRangeTableLock.Contention = 0;
          LOWORD(IoStatusBlockRangeTableLock.Event.Header.Lock) = 1;
          IoStatusBlockRangeTableLock.Event.Header.Size = 6;
          IoStatusBlockRangeTableLock.Event.Header.SignalState = 0;
          KitpInitAitSampleRate((__int64)Context, v24);
          if ( EtwRegister(&MS_Windows_AIT_Provider, 0LL, 0LL, &KitEtwHandle) < 0 )
          {
            KitEtwHandle = 0LL;
          }
          KseInitialize((__int64)Context, 1);
          result = HvlPhase2Initialize((__int64)Context);
          if ( result >= 0 )
          {
            if ( v3 )
            {
              WheaSelLogCheckPoint(8u, 5u);
            }
            KeOptimizeSpecCtrlSettings(0);
            PsInitializeSyscallProviders();
            VslpIumPhase4Initialize();
            BootApplicationPersistentDataProcess(2);
            BapdRecordFirmwareBootStats((__int64)Context);
            if ( v3 )
            {
              WheaSelLogCheckPoint(8u, 6u);
            }
            if ( PnpEtwHandle )
            {
              EtwWriteStartScenario(
                (ULONG_PTR *)PnpEtwHandle,
                (EVENT_DESCRIPTOR *)&KMPnPEvt_DriverInitPhase_Start,
                &PnpDriverInitPhaseActivityId,
                0,
                0LL);
            }
            LOWORD(ActiveConnectListLock.Header.Lock) = 1;
            qword_140F8D0A8 = (__int64)&ActiveConnectList;
            ActiveConnectList = (__int64)&ActiveConnectList;
            ActiveConnectListLock.Header.WaitListHead.Blink = &ActiveConnectListLock.Header.WaitListHead;
            ActiveConnectListLock.Header.WaitListHead.Flink = &ActiveConnectListLock.Header.WaitListHead;
            ActiveConnectListLock.Header.Size = 6;
            ActiveConnectListLock.Header.SignalState = 1;
            IopQueryPassiveInterruptRegistryOptions();
            qword_140F8D078 = (__int64)&PassiveInterruptList;
            PassiveInterruptList = (__int64)&PassiveInterruptList;
            PassiveInterruptListLock = 0LL;
            KeInitializeQueue(&PassiveInterruptRealtimeWorkQueue, (unsigned __int8)PassiveInterruptRealtimeWorkerCount);
            result = IopCreatePassiveInterruptRealtimeThreads(v25);
            if ( result >= 0 )
            {
              SecureDump_PrepareForInit(v26, &v37);
              if ( ForceDumpDisabled || (_BYTE)v37 || !AllowCrashDump )
              {
                CapsuleDumpAllowed = 0;
              }
              else
              {
                IopInitDumpCapsuleSupport();
              }
              if ( v3 )
              {
                WheaSelLogCheckPoint(8u, 0x106u);
              }
              if ( ExLeapSecondDataLastParseResult )
              {
                EtwTraceLeapSecondDataParseFailure(ExLeapSecondDataLastParseResult);
              }
              EtwTraceLeapSecondDataUpdate(
                0,
                *(unsigned __int8 *)ExLeapSecondData,
                *((_DWORD *)ExLeapSecondData + 1),
                0);
              *(_QWORD *)&v47 = 65542LL;
              Object[1] = &IopIoRateHostTable;
              v48 = 0x200uLL;
              *((_QWORD *)&v47 + 1) = Object;
              LODWORD(Object[0]) = 1;
              v49 = 0LL;
              if ( (int)ExRegisterHost(&IopIoRateExtensionHost, v27, (__int64)&v47) < 0 )
              {
                IopIoRateExtensionHost = 0LL;
              }
              PsAltSystemCallRegistrationLock = 0LL;
              PsAltSystemCallHandlers = (__int64)PsPicoAltSystemCallDispatch;
              IopReportBugCheckProgress = (__int64)HalSetEnvironmentVariableEx;
              if ( (Context[33] & 2) != 0 )
              {
                IopReportBugCheckProgress = (__int64)VslReportBugCheckProgress;
              }
              if ( v3 )
              {
                WheaSelLogCheckPoint(8u, 0x206u);
              }
              if ( (*(_DWORD *)(Context[30] + 132LL) & 0x100000) != 0 )
              {
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0_EtwWriteTransfer(
                    IoMgrProvider_Context,
                    (const EVENT_DESCRIPTOR *)CrashDumpInitializeStart);
                }
                inited = IopInitCrashDumpDuringSysInit(Context, 1);
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(
                    IoMgrProvider_Context,
                    (const EVENT_DESCRIPTOR *)CrashDumpInitializeStop,
                    v29,
                    inited);
                }
              }
              v11 = IopInitializeBootDrivers((__int64)Context);
              if ( v11 < 0 )
              {
                HeadlessKernelAddLogEntry(9u, 0LL);
                if ( !(_DWORD)IopInitFailCode )
                {
                  LODWORD(IopInitFailCode) = 6;
                }
                return v11;
              }
              if ( v3 )
              {
                WheaSelLogCheckPoint(8u, 0x306u);
              }
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 8) != 0 )
              {
                McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)LoadBootHotPatchesStart);
              }
              v11 = MmRegisterHotPatches((__int64)Context);
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 8) != 0 )
              {
                McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)LoadBootHotPatchesStop);
              }
              if ( v11 < 0 )
              {
                LODWORD(IopInitFailCode) = 21;
                return v11;
              }
              if ( !PoInitSystem(2, (__int64)Context) )
              {
                KeBugCheck(0xA0u);
              }
              if ( v3 )
              {
                WheaSelLogCheckPoint(8u, 7u);
              }
              SmInitSystem(1);
              EtwInitialize(2u, (__int64)Context);
              VslRegisterIumPowerCallbacks();
              IopInitializeSystemVariableService();
              SecureDump_ProvisionCrashDumpKey();
              if ( !ForceDumpDisabled || (IopDumpTraceForceDumpDisabled(), !ForceDumpDisabled) )
              {
                IoInitializeLiveDump();
                if ( !AllowLiveDump )
                {
                  IopLiveDumpTraceDumpDisabledOnBoot();
                }
              }
              IopInitializeBugCheckDriverData();
              IopInitializeTriageDumpData();
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
              {
                McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)CrashDumpInitializeStart);
              }
              WheaSelLogCheckPoint(0x53u, 0);
              v30 = IopInitCrashDumpDuringSysInit(Context, 0);
              v32 = v30;
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(
                  IoMgrProvider_Context,
                  (const EVENT_DESCRIPTOR *)CrashDumpInitializeStop,
                  v31,
                  v30);
              }
              if ( v3 )
              {
                WheaSelLogCheckPoint(0x50u, v32);
              }
              if ( v32 < 0 )
              {
                if ( !AllowCrashDump )
                {
                  IopTraceCrashDumpDisabledOnBoot();
                }
              }
              else
              {
                IopRemoveDumpCapsuleSupport();
              }
              if ( !RtlIsStateSeparationEnabled() )
              {
                PpLastGoodDoBootProcessing();
              }
              v33 = NtGlobalFlag;
              NtGlobalFlag |= 0x40000u;
              SystemDlls = PsLocateSystemDlls();
              NtGlobalFlag = v33;
              v35 = SystemDlls;
              if ( SystemDlls >= 0 )
              {
                MmInitializeImageViewExtension(1);
                PfSnBeginBootPhase(0);
                if ( !IopReassignSystemRoot((__int64)Context, &v44) )
                {
                  HeadlessKernelAddLogEntry(0xCu, 0LL);
                  LODWORD(IopInitFailCode) = 9;
                  return -1073741823;
                }
                if ( !IopProtectSystemPartition((__int64)Context) )
                {
                  HeadlessKernelAddLogEntry(0xDu, 0LL);
                  LODWORD(IopInitFailCode) = 10;
                  return -1073741823;
                }
                ObjectAttributes.ObjectName = (PUNICODE_STRING)((char *)PsLoadedModuleList + 72);
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenFile(&KeyHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0) >= 0 )
                {
                  *(_QWORD *)NtProductType = 0LL;
                  if ( ObReferenceObjectByHandle(KeyHandle, 0x80u, 0LL, 0, (PVOID *)NtProductType, 0LL) >= 0 )
                  {
                    PpPagePathAssign(*(struct _FILE_OBJECT **)NtProductType);
                    ObfDereferenceObjectWithTag(*(PVOID *)NtProductType, 'tlfD');
                  }
                  ZwClose(KeyHandle);
                }
                if ( !WMIInitialize(1, 0LL) )
                {
                  LODWORD(IopInitFailCode) = 25;
                  return -1073741823;
                }
                if ( v3 )
                {
                  WheaSelLogCheckPoint(8u, 8u);
                }
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(
                    IoMgrProvider_Context,
                    (const EVENT_DESCRIPTOR *)WheaInitializeStart,
                    v36,
                    1);
                }
                WheaInitialize((__int64)Context, 1u);
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStop);
                }
                if ( v3 )
                {
                  WheaSelLogCheckPoint(8u, 9u);
                }
                return 0;
              }
              else
              {
                HeadlessKernelAddLogEntry(0xAu, 0LL);
                result = v35;
                LODWORD(IopInitFailCode) = 7;
              }
            }
            else
            {
              LODWORD(IopInitFailCode) = 24;
            }
          }
          else
          {
            LODWORD(IopInitFailCode) = 23;
          }
        }
        else
        {
          LODWORD(IopInitFailCode) = 20;
        }
      }
      else
      {
        LODWORD(IopInitFailCode) = 22;
      }
    }
    else
    {
      LODWORD(IopInitFailCode) = 11;
    }
  }
  else
  {
    LODWORD(IopInitFailCode) = 16;
  }
  return result;
}
