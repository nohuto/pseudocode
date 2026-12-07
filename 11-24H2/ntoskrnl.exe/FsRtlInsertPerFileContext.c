/*
 * XREFs of FsRtlInsertPerFileContext
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlInsertPerFileContextWithReserve
 */

NTSTATUS __stdcall FsRtlInsertPerFileContext(PVOID *PerFileContextPointer, PFSRTL_PER_FILE_CONTEXT Ptr)
{
  return FsRtlInsertPerFileContextWithReserve((volatile signed __int64 *)PerFileContextPointer, Ptr, 0);
}
