/*
 * XREFs of IoThreadToProcess
 * Callers:
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     AlpcpCreateSecurityContext
 *     DbgkCaptureLiveDump
 *     DbgkQueueUserExceptionReport
 *     DbgkUserReportWorkRoutine
 *     IopXxxControlFile
 *     MiForceCrashForInvalidAccess
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtGetCurrentProcessorNumber
 *     NtQueryInformationThread
 *     NtSetContextThread
 *     NtSetInformationThread
 *     PopFlushVolumeBlameResolverCallback
 *     PsLookupThreadByThreadId
 *     PsOpenThread
 *     PspSetContextThreadInternal
 *     PspThreadFromTicket
 *     PspWow64SetContextThread
 *     PsSyscallProviderDispatch
 *     SepGetMandatoryAccessControlList
 * Callees:
 *     <none>
 */

PEPROCESS __stdcall IoThreadToProcess(PETHREAD Thread)
{
  return Thread->Process;
}
