/*
 * XREFs of RtlCopyVolatileMemory
 * Callers:
 *     ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 *     ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 *     ?RtlpFindFunctionOverrideDvrtRecord@@YAJV?$span@$$CBE$0?0@gsl@@PEAV12@@Z
 *     AhcCacheQueryHwId
 *     AlpcpAcceptConnectPort
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttribute32
 *     AlpcpConnectPort
 *     AlpcpCreateConnectionPort
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     EtwpWriteUserEvent
 *     ExpCaptureWnfStateName
 *     ExpNtUpdateWnfStateData
 *     ExpQueryRuntimeAttestationReport
 *     ExpSetTimer2
 *     KeGetNodePrimarySubNode
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeQueryNodeActiveAffinity2
 *     KeQueryNodeActiveAffinityEx
 *     KeUpdateSoftParkRankList
 *     KiCheckPreferredHeteroProcessor
 *     KiChooseTargetProcessor
 *     KiDeferredReadySingleThread
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 *     KiHeteroIdleSetReduction
 *     KiInitializeSystemSubNodeEnumerationContext
 *     KiSelectIdleProcessor
 *     KiUpdateProcessorClasses
 *     NtAlpcCreateSecurityContext
 *     NtAlpcOpenSenderProcess
 *     NtAlpcOpenSenderThread
 *     NtCreateTimer2
 *     NtCreateWnfStateName
 *     NtGetCompleteWnfStateSubscription
 *     NtQueryInformationJobObject
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryInformationToken
 *     NtQueryWnfStateData
 *     NtSecureConnectPort
 *     NtSetInformationProcess
 *     ObpCaptureBoundaryDescriptor
 *     PoCopyDeepIdleMask
 *     PpmEventTraceHeteroSets
 *     PpmGetIdleConstrainedMask
 *     PspBuildCreateProcessContext
 *     PspProcessSuspendThreadParameters
 *     PspProcessUserCopyAttribute
 *     PsQueryProcessCommandLine
 *     RtlCopyDeviceMemory
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     SepQueryAgentIdDescriptor
 *     SeQueryHSTIResults
 *     VslQueryRuntimeAttestationReport
 *     WmipProbeAndCaptureGuidObjectAttributes
 * Callees:
 *     memmove
 */

// attributes: thunk
volatile void *RtlCopyVolatileMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  return memmove((void *)Destination, (const void *)Source, Length);
}
