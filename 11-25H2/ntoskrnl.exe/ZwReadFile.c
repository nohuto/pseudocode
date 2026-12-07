/*
 * XREFs of ZwReadFile
 * Callers:
 *     CMFSystemThreadRoutine
 *     CmpDoFileRead
 *     DifZwReadFileWrapper
 *     EmInitSystem
 *     EtwpFinalizeHeader
 *     EtwpRealtimeRestoreBuffer
 *     EtwpRealtimeRestoreState
 *     EtwpUpdateFileHeader
 *     PopLoadFileInMemory
 *     RtlCheckBootStatusIntegrity
 *     RtlInitializeBootStatDataCache
 *     RtlInitializeBootStatusDataBlackBox
 *     RtlpGetSetBootStatusData
 *     SecureDump_LoadCertAndProvisionKey
 *     SepAppIdentityFromImageHash
 *     SshpSessionManagerOpenControlTrace
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwReadFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
