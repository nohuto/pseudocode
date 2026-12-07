/*
 * XREFs of FsRtlFastUnlockAll
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlPrivateFastUnlockAll
 */

NTSTATUS __stdcall FsRtlFastUnlockAll(PFILE_LOCK FileLock, PFILE_OBJECT FileObject, PEPROCESS ProcessId, PVOID Context)
{
  return FsRtlPrivateFastUnlockAll((__int64)FileLock, (_RTL_SPLAY_LINKS *)FileObject, ProcessId, 0, 0, (__int64)Context);
}
