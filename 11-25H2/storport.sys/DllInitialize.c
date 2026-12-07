/*
 * XREFs of DllInitialize
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_EnableForwardedIo__private_IsEnabledPreCheck
 *     Feature_FixFUAIssueForPerformance__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixPerformanceIssueWithTRIM__private_IsEnabledDeviceUsageNoInline
 *     Feature_GeFixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline
 *     Feature_NativeNVMeStackForGeClient__private_IsEnabledDeviceUsageNoInline
 *     Feature_NativeNVMeStackForGeServer__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_NativeNVMe__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_ScsiPassthroughRobustness__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     GetCpuInformation
 *     InitializeNumaNodeCompletionAffinity
 *     memset_0
 *     NvmeLoadAuthKeys
 *     RaDetectHeterogeneousCPU
 *     RaidAllocatePool
 *     RaidDecodeSmRegistryBlob
 *     RaidLoadATADeviceIdMappings
 *     RaidLoadEnclosureIdMappings
 *     RaidpIsControlledUpdateOSEnvironment
 *     RaidpIsControlledWinPEEnvironment
 *     RaidpIsCurrentOsInstallationUpgrade
 *     SpVerifierInitialization
 *     StorKsrInitialize
 *     StorpInitRegistryWatch
 *     StorPortpInitializeDriverProxyInterfaces
 *     StorpRegisterShim
 *     StorpUpdateDynamicRegistrySettings
 *     StorpWatchForRegistryChanges
 *     StorpWheaAddErrorSource
 *     wil_InitializeFeatureStaging
 */

__int64 DllInitialize()
{
  int v0; // ebx
  bool v1; // zf
  char v2; // al
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned int v7; // edi
  _QWORD *Pool; // rax
  HANDLE v9; // rcx
  ULONG ResultLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE DestinationString[3]; // [rsp+40h] [rbp-C8h] BYREF
  int OutputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  ULONG ResultDataSize; // [rsp+5Ch] [rbp-ACh] BYREF
  int Data; // [rsp+60h] [rbp-A8h] BYREF
  int v16; // [rsp+64h] [rbp-A4h] BYREF
  ULONG Type; // [rsp+68h] [rbp-A0h] BYREF
  ULONG CurrentTime; // [rsp+6Ch] [rbp-9Ch] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING v20; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE SystemInformation[12]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v22; // [rsp+C4h] [rbp-44h]
  unsigned int v23; // [rsp+CCh] [rbp-3Ch]
  _OSVERSIONINFOW VersionInformation; // [rsp+F8h] [rbp-10h] BYREF
  char v25; // [rsp+212h] [rbp+10Ah]
  _BYTE KeyValueInformation[4]; // [rsp+218h] [rbp+110h] BYREF
  int v27; // [rsp+21Ch] [rbp+114h]
  unsigned int Buffer[65]; // [rsp+224h] [rbp+11Ch] BYREF

  v0 = 0;
  memset(DestinationString, 0, sizeof(DestinationString));
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength[0] = 0;
  v20 = 0LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  LOBYTE(OutputBuffer) = 0;
  memset_0(SystemInformation, 0, 0x40uLL);
  Type = 0;
  ResultDataSize = 4;
  Data = 0;
  CurrentTime = 0;
  if ( ZwPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u) >= 0 && (_BYTE)OutputBuffer )
  {
    IsSystemAoAC = 1;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    HighestPhysicalAddress = (unsigned __int64)v23 << 12;
    PhysicalMemorySize = (unsigned __int64)v22 << 12;
  }
  g_HeterogenousCPU = RaDetectHeterogeneousCPU();
  g_InWinPE = RaidpIsControlledWinPEEnvironment();
  RaidpIsControlledUpdateOSEnvironment();
  g_OSisUpgrade = RaidpIsCurrentOsInstallationUpgrade();
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  if ( (unsigned __int8)(v25 - 2) > 1u )
  {
    g_OSisClient = 1;
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"SMR-HostManaged-Enabled");
  if ( ZwQueryLicenseValue((PCUNICODE_STRING)&DestinationString[1], &Type, &Data, ResultDataSize, &ResultDataSize) >= 0
    && Data == 1 )
  {
    IsSMREnabled = 1;
  }
  if ( !_InterlockedExchangeAdd(&NumDllInitialize, 1u) )
  {
    StorpRegisterShim();
    qword_1401764B8 = (__int64)&EnclosureIdList;
    EnclosureIdList = &EnclosureIdList;
    ExInitializeResourceLite(&EnclosureIdListLock);
    RaidLoadEnclosureIdMappings();
    qword_1401763F8 = &ATADeviceIdList;
    ATADeviceIdList = &ATADeviceIdList;
    ExInitializeResourceLite(&ATADeviceIdListLock);
    RaidLoadATADeviceIdMappings();
    qword_1401761E8 = (__int64)&NvmeIceList;
    NvmeIceList = &NvmeIceList;
    ExInitializeResourceLite(&NvmeIceListLock);
    RtlInitializeGenericTable(
      &NvmeAuthKeyTable,
      (PRTL_GENERIC_COMPARE_ROUTINE)NvmeAuthKeyTableCompareRoutine,
      (PRTL_GENERIC_ALLOCATE_ROUTINE)NvmeAuthKeyTableAllocateRoutine,
      (PRTL_GENERIC_FREE_ROUTINE)NvmeAuthKeyTableFreeRoutine,
      0LL);
    ExInitializeResourceLite(&NvmeAuthKeyTableLock);
    NvmeLoadAuthKeys();
    StorpWheaAddErrorSource();
    StorKsrInitialize();
    wil_InitializeFeatureStaging();
    if ( (unsigned int)Feature_NativeNVMeStackForGeServer__private_IsEnabledDeviceUsageNoInline()
      || (v1 = (unsigned int)Feature_Servicing_NativeNVMe__private_IsEnabledDeviceUsageNoInline() == 0, v2 = 0, !v1) )
    {
      v2 = 1;
    }
    GeNativeNVMeEnabledForServer = v2;
    GeNativeNVMeEnabledForClient = (unsigned int)Feature_NativeNVMeStackForGeClient__private_IsEnabledDeviceUsageNoInline() != 0;
    FeatureServicingScsiPassthroughRobustness = (unsigned int)Feature_Servicing_ScsiPassthroughRobustness__private_IsEnabledDeviceUsageNoInline() != 0;
    FeatureFixKcsanRacyAccessV2 = (unsigned int)Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledDeviceUsageNoInline() != 0;
    FeatureGeFixDpcRedirectionIoLoss = (unsigned int)Feature_GeFixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline() != 0;
    FeatureFixFUAForReadIoPerf = (unsigned int)Feature_FixFUAIssueForPerformance__private_IsEnabledDeviceUsageNoInline() != 0;
    FeatureFixTRIMAddSCSIPassthrough = (unsigned int)Feature_FixPerformanceIssueWithTRIM__private_IsEnabledDeviceUsageNoInline() != 0;
    KeInitializeSpinLock(&NvmeIceListSpinLock);
  }
  g_MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  g_RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    KeQueryPerformanceCounter(&QpcFrequency);
    if ( QpcFrequency.QuadPart != 10000000 )
    {
      IsQpcInUnitOf100Ns = 0;
    }
  }
  RtlInitUnicodeString(&v20, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v20;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(DestinationString, KEY_READ, &ObjectAttributes) >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DpcCompletionLimit");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      DpcCompletionLimit = Buffer[0];
      if ( !Buffer[0] )
      {
        DpcCompletionLimit = -1;
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"HiberFileHybridPriority");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 3 )
    {
      HiberFileHybridPriority = RaidDecodeSmRegistryBlob((PUCHAR)Buffer);
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"HmbAllocationPolicy");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4 )
    {
      HmbAllocationPolicy = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"HmbMaximumSizeInBytes");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) < 0 )
    {
      LODWORD(v3) = 0x4000000;
      v4 = (unsigned __int64)PhysicalMemorySize >> 6;
      if ( (unsigned __int64)PhysicalMemorySize >> 6 >= 0x4000000 )
      {
        LODWORD(v3) = 0x40000000;
        if ( v4 <= 0x40000000 )
        {
          v3 = (unsigned __int64)PhysicalMemorySize >> 6;
          if ( (v4 & 0xFFF) != 0 )
          {
            LODWORD(v3) = v4 & 0x7FFFF000;
          }
        }
      }
    }
    else
    {
      if ( v27 != 4 )
      {
        goto LABEL_41;
      }
      LODWORD(v3) = 0x40000000;
      HmbMaximumSize = Buffer[0];
      if ( Buffer[0] <= 0x40000000 )
      {
        if ( (Buffer[0] & 0xFFF) != 0 )
        {
          HmbMaximumSize = Buffer[0] & 0x7FFFF000;
        }
        goto LABEL_41;
      }
    }
    HmbMaximumSize = v3;
LABEL_41:
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"MiniportBugActionPolicy");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4 )
    {
      MiniportBugActionPolicy = Buffer[0];
      if ( Buffer[0] >= 3 )
      {
        MiniportBugActionPolicy = 1;
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"AsyncStart");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4 )
    {
      StorageAsyncStart = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryPerformanceHighResolutionTimer");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_StorpTraceLoggingPerformanceHighResolutionTimer = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryPerformanceEnabled");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_StorpTraceLoggingPerformanceEnabled = Buffer[0];
    }
    if ( g_StorpTraceLoggingPerformanceEnabled )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryIoSizeDistributionEnabled");
      if ( ZwQueryValueKey(
             DestinationString[0],
             (PUNICODE_STRING)&DestinationString[1],
             KeyValuePartialInformation,
             KeyValueInformation,
             0x110u,
             ResultLength) >= 0
        && v27 == 4
        && ResultLength[0] >= 4 )
      {
        g_StorpTraceLoggingIoSizeDistributionEnabled = Buffer[0];
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryPerformancePeriod");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      v5 = Buffer[0];
      if ( Buffer[0] )
      {
        if ( Buffer[0] >= 0x18uLL )
        {
          v5 = 24LL;
        }
        g_StorpTraceLoggingPerformancePeriod = 36000000000LL * v5;
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryErrorDataEnabled");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_StorpTraceLoggingErrorDataEnabled = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryDeviceHealthEnabled");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_StorpTraceLoggingDeviceHealthEnabled = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryDeviceHealthPeriod");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      v6 = Buffer[0];
      if ( Buffer[0] )
      {
        if ( Buffer[0] >= 0x18uLL )
        {
          v6 = 24LL;
        }
        g_StorpTraceLoggingDeviceHealthTick = v6;
        g_StorpTraceLoggingDeviceHealthPeriod = 36000000000LL * v6;
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryCriticalEventEnabled");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_StorpTraceLoggingCriticalEventEnabled = Buffer[0];
      g_StorpTraceLoggingCriticalEventEnabledSetByRegistry = 1;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryCriticalEventMaximum");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_StorpTraceLoggingCriticalEventMaximum = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"ExtendedDSMCommandsSupported");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      ExtendedDSMCommandsSupported = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"FUAEnable");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      FUAEnabled = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"ForwardedIo");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      Feature_EnableForwardedIo__private_IsEnabledPreCheck();
      ForwardedIoEnabled = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"QoSFlags");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_QosFlags = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"MaxPreAllocatedIoResourceCount");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4
      && Buffer[0] )
    {
      StorPreAllocatedMaxIoResourceCount = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DFxEnable");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      DFxEnabled = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"OverrideDeviceUniqueIDCapability");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      OverrideDeviceUniqueIDCapability = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DisableRuntimePower");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      RuntimePowerDisabled = Buffer[0] != 0;
    }
    g_ProcessorCountPerGateway = 8;
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"ProcsPerGateway");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      g_ProcessorCountPerGateway = Buffer[0];
      if ( Buffer[0] >= 4 )
      {
        if ( Buffer[0] > 0x10 )
        {
          g_ProcessorCountPerGateway = 16;
        }
      }
      else
      {
        g_ProcessorCountPerGateway = 4;
      }
    }
    if ( g_ProcessorCountPerGateway > (unsigned int)g_MaximumProcessorCount )
    {
      g_ProcessorCountPerGateway = g_MaximumProcessorCount;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"MFNDEnable");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      MFNDEnabled = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"CreateControlObject");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      CreateControlObject = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DisableIEEE1667");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      DisableIEEE1667 = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableNativeTcg");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      EnableNativeTcg = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableRegistryWatch");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      EnableRegistryWatch = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"KsrPowerDownOptimizationEnabled");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      KsrPowerDownOptimizationEnabled = Buffer[0] != 0;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableNVMeICE");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      v7 = Buffer[0];
      EnableNVMeICE = Buffer[0] != 0;
      EnableNVMeICEV2 = Buffer[0] >= 2;
      if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
      {
        EnableNVMeICEV3 = v7 >= 3;
      }
    }
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableSolitaryIO");
      if ( ZwQueryValueKey(
             DestinationString[0],
             (PUNICODE_STRING)&DestinationString[1],
             KeyValuePartialInformation,
             KeyValueInformation,
             0x110u,
             ResultLength) >= 0
        && v27 == 4
        && ResultLength[0] >= 4 )
      {
        EnableSolitaryIO = Buffer[0] != 0;
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DisableNativeNVMeStack");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v27 == 4
      && ResultLength[0] >= 4 )
    {
      DisableNativeNVMeStack = Buffer[0] != 0;
    }
    StorpUpdateDynamicRegistrySettings(DestinationString[0]);
    if ( EnableRegistryWatch
      && (Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x57526152u, 0LL), (RegWatchContext = Pool) != 0LL) )
    {
      *Pool = DestinationString[0];
      Pool[1] = StorpUpdateDynamicRegistrySettings;
      StorpInitRegistryWatch((__int64)DestinationString[0], (__int64)Pool);
      StorpWatchForRegistryChanges((__int64)RegWatchContext);
      v9 = 0LL;
      DestinationString[0] = 0LL;
    }
    else
    {
      v9 = DestinationString[0];
    }
    if ( v9 )
    {
      ZwClose(v9);
    }
  }
  StorPortpInitializeDriverProxyInterfaces();
  if ( SpVrfyLevel != -1 )
  {
    RtlInitUnicodeString(
      (PUNICODE_STRING)&DestinationString[1],
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\Verifier");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(DestinationString, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"VerifyLevel");
      if ( ZwQueryValueKey(
             DestinationString[0],
             (PUNICODE_STRING)&DestinationString[1],
             KeyValuePartialInformation,
             KeyValueInformation,
             0x110u,
             ResultLength) >= 0
        && v27 == 4
        && ResultLength[0] >= 4 )
      {
        SpVrfyLevel |= Buffer[0];
        if ( SpVrfyLevel != -1 && !StorPortVerifierInitialized && SpVerifierInitialization() )
        {
          StorPortVerifierInitialized = 1;
          RaidVerifierEnabled = 1;
        }
      }
      ZwClose(DestinationString[0]);
    }
    v16 = 1;
    EmClientQueryRuleState((__int64)&GUID_STORAGE_DEVICE_D3_ALLOWED_RULE, (__int64)&v16);
    if ( v16 == 2 && g_OSisClient )
    {
      StorageD3AllowedOnCurrentPlatform = 1;
    }
    RtlInitUnicodeString(
      (PUNICODE_STRING)&DestinationString[1],
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Storage");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(DestinationString, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"StorageD3InModernStandby");
      if ( ZwQueryValueKey(
             DestinationString[0],
             (PUNICODE_STRING)&DestinationString[1],
             KeyValuePartialInformation,
             KeyValueInformation,
             0x110u,
             ResultLength) >= 0
        && v27 == 4
        && ResultLength[0] >= 4 )
      {
        LOBYTE(v0) = Buffer[0] != 0;
        StorageD3RegistryState = v0;
      }
      ZwClose(DestinationString[0]);
    }
    ExQueryTimerResolution(&StorMaximumTimeInterval, &StorMinimumTimeInterval, &CurrentTime);
    GetCpuInformation();
    InitializeNumaNodeCompletionAffinity();
  }
  return 0LL;
}
