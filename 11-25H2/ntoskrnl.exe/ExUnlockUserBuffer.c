/*
 * XREFs of ExUnlockUserBuffer
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 *     ExLockUserBuffer
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpGetHandleInformation
 *     ExpGetHandleInformationEx
 *     ExpGetLockInformation
 *     ExpGetLookasideInformation
 *     ExpGetObjectInformation
 *     ExpSetFirmwareEnvironmentVariable
 *     KdSystemDebugControl
 *     MiCopyLargeVad
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtQueryBootEntryOrder
 *     NtQueryDriverEntryOrder
 *     NtQueryInformationProcess
 *     NtQuerySystemEnvironmentValueEx
 *     NtSystemDebugControl
 * Callees:
 *     ExFreePoolWithTag
 *     MmUnlockPages
 */

void __fastcall ExUnlockUserBuffer(struct _MDL *P)
{
  MmUnlockPages(P);
  ExFreePoolWithTag(P, 0);
}
