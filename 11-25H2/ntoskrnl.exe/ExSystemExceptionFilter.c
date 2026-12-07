/*
 * XREFs of ExSystemExceptionFilter
 * Callers:
 *     EtwpApplyPayloadFilterInternal
 *     EtwpApplyPredicate
 *     EtwpGetFieldValue
 *     EtwpGetSignedFieldValue
 *     ExpGetSystemBasicInformation
 *     ExpGetSystemEmulationBasicInformation
 *     ExpGetSystemProcessorInformation
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpQueryBootLoaderMetadata
 *     ExpSetBootLoaderMetadata
 *     KeQueryDpcWatchdogConfiguration
 *     KeQuerySecureSpeculationInformation
 *     KiValidateDpcWatchdogConfiguration
 *     NtGetWriteWatch
 *     NtQueryInformationWorkerFactory
 *     NtSetInformationProcess
 *     NtSetInformationWorkerFactory
 *     NtShutdownWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     SeQueryTrustedPlatformModuleInformation
 * Callees:
 *     <none>
 */

_BOOL8 ExSystemExceptionFilter()
{
  return KeGetCurrentThread()->PreviousMode != 0;
}
