/*
 * XREFs of NtReadFile
 * Callers:
 *     ?SmKmIssueFileIo@@YAJPEAU_SMKM_FILE_INFO@@PEAU_SMKM_ISSUE_IO_PARAMS@@PEAT_LARGE_INTEGER@@P6AXPEAXPEAU_IO_STATUS_BLOCK@@K@Z3@Z
 *     PfSnGetPrefetchInstructions
 * Callees:
 *     IopReadFile
 *     IopReferenceFileObject
 */

NTSTATUS __stdcall NtReadFile(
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
  SIZE_T v13; // [rsp+30h] [rbp-58h]
  PVOID SiloContext; // [rsp+70h] [rbp-18h] BYREF

  SiloContext = 0LL;
  result = IopReferenceFileObject(FileHandle, 1u, KeGetCurrentThread()->PreviousMode, &SiloContext, 0LL);
  if ( result >= 0 )
  {
    LODWORD(v13) = Length;
    return IopReadFile(
             (struct _FILE_OBJECT *)SiloContext,
             Event,
             (__int64)ApcRoutine,
             ApcContext,
             IoStatusBlock,
             (struct _IRP *)Buffer,
             v13,
             (__int64)ByteOffset,
             Key,
             0LL,
             0LL,
             0,
             0LL,
             0LL);
  }
  return result;
}
