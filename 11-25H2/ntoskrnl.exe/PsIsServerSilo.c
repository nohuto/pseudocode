/*
 * XREFs of PsIsServerSilo
 * Callers:
 *     EtwpTraceFileIo
 *     EtwpTraceMessageVa
 *     EtwpUpdateGlobalGroupMasks
 *     IopAllocRealFileObject
 *     IopParseDevice
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetEffectiveServerSilo
 *     PsGetThreadServerSilo
 *     PsIsProcessInAppSilo
 *     PspConvertSiloToServerSilo
 *     PspDeleteSilo
 *     PspGetNextSilo
 *     PspJobClose
 *     PspJobIsAppSilo
 *     PspSetJobMemoryPartition
 *     PspTerminateProcessesJobCallback
 *     PspValidateJobAssignmentSiloPolicy
 *     PsTerminateServerSilo
 *     UpcaseUnicodeToSingleByteNHelper
 * Callees:
 *     <none>
 */

bool __fastcall PsIsServerSilo(__int64 a1)
{
  return !a1 || *(_QWORD *)(a1 + 1504) != 0LL;
}
