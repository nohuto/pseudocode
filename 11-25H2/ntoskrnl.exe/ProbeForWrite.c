/*
 * XREFs of ProbeForWrite
 * Callers:
 *     AlpcpCaptureAttributes
 *     AlpcpProbeMessageAttributes
 *     AlpcpReceiveMessage
 *     AuthzBasepProbeAndInsertTailList
 *     BuildQueryDirectoryIrp
 *     DifProbeForWriteWrapper
 *     EtwpGetLoggerInfoFromContext
 *     EtwpRealtimeConnect
 *     EtwpSetCoverageSamplerInformation
 *     EtwQueryProcessTelemetryInfo
 *     ExpGetDeviceDataInformation
 *     ExpGetSystemPlatformBinary
 *     ExpProfileCreate
 *     ExpQuerySystemInformation
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingGetBuffer
 *     IopReadFile
 *     KdpPrompt
 *     KiDispatchException
 *     KiInitializeUserApc
 *     MiAllocateUserPhysicalPages
 *     MiCaptureAllocateMapExtendedParameters
 *     MiCaptureSectionCreateExtendedParameters
 *     MiDbgCopyMemory
 *     MiQueryMemoryPhysicalContiguity
 *     MiQuerySpecialPurposeMemoryInformation
 *     MmManagePartitionCharges
 *     MmManagePartitionNodeInformation
 *     MmQueryVirtualMemory
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtConvertBetweenAuxiliaryCounterAndPerformanceCounter
 *     NtCreateIoRing
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateKey
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtGetCachedSigningLevel
 *     NtGetCurrentProcessorNumberEx
 *     NtGetMUIRegistryInfo
 *     NtGetWriteWatch
 *     NtManageHotPatch
 *     NtManagePartition
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeMultipleKeys
 *     NtPowerInformation
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryAuxiliaryCounterFrequency
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDirectoryObject
 *     NtQueryDriverEntryOrder
 *     NtQueryEaFile
 *     NtQueryInformationAtom
 *     NtQueryInformationCpuPartition
 *     NtQueryInformationPort
 *     NtQueryInformationThread
 *     NtQueryInformationToken
 *     NtQueryIoRingCapabilities
 *     NtQueryMultipleValueKey
 *     NtQueryMutant
 *     NtQueryOpenSubKeysEx
 *     NtQueryQuotaInformationFile
 *     NtQuerySecurityPolicy
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtQueryVolumeInformationFile
 *     NtQueryWnfStateNameInformation
 *     NtSecureConnectPort
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetInformationVirtualMemory
 *     NtSystemDebugControl
 *     NtTraceControl
 *     NtTranslateFilePath
 *     NtWaitForWorkViaWorkerFactory
 *     ObQueryRefTraceInformation
 *     PfGetCompletedTrace
 *     PfpDeprioritizeOldPagesInWs
 *     PfpMemoryListQuery
 *     PfpMemoryRangesQuery
 *     PfpPfnPrioRequest
 *     PfpPrefetchRequest
 *     PfpPrivSourceEnum
 *     PfpQueryFileExtentsRequest
 *     PfpQueryGpuUtilization
 *     PfQuerySuperfetchInformation
 *     PfSnGetCompletedTrace
 *     PiCMReturnBasicResultData
 *     PiCMReturnDepthResultData
 *     PiCMReturnStatusResultData
 *     PiDqIrpQueryGetResult
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PspInitializeThunkContext
 *     PsQueryCpuQuotaInformation
 *     RtlpIcAccessMemory
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 *     SepQueryAgentIdDescriptor
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessListRequest
 *     SmProcessProcessStoreInfoRequest
 *     SmProcessSystemStoreTrimRequest
 *     sub_140A124C0
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 */

void __stdcall ProbeForWrite(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  unsigned __int64 v3; // rdx
  volatile void *v4; // rdx

  if ( Length )
  {
    if ( ((Alignment - 1) & (unsigned int)Address) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v3 = (unsigned __int64)Address + Length - 1;
    if ( (unsigned __int64)Address > v3 || v3 >= 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v4 = (volatile void *)((v3 & 0xFFFFFFFFFFFFF000uLL) + 4096);
    do
    {
      *(_BYTE *)Address = *(_BYTE *)Address;
      Address = (volatile void *)(((unsigned __int64)Address & 0xFFFFFFFFFFFFF000uLL) + 4096);
    }
    while ( Address != v4 );
  }
}
