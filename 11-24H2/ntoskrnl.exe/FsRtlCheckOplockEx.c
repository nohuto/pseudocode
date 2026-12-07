/*
 * XREFs of FsRtlCheckOplockEx
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     FsRtlCheckOplockEx2
 */

NTSTATUS __stdcall FsRtlCheckOplockEx(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        PVOID Context,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine)
{
  return FsRtlCheckOplockEx2(Oplock, Irp, Flags, 0, Context, CompletionRoutine, PostIrpRoutine, 0LL, 0LL, 0LL);
}
