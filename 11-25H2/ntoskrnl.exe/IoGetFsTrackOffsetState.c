/*
 * XREFs of IoGetFsTrackOffsetState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IoGetFsTrackOffsetState(
        PIRP Irp,
        PIO_IRP_EXT_TRACK_OFFSET_HEADER *RetFsTrackOffsetBlob,
        LONGLONG *RetTrackedOffset)
{
  __int64 v3; // rax
  __int64 v5; // rcx

  v3 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( (Irp->AllocationFlags & 0x80u) != 0 || !v3 || (*(_BYTE *)(v3 + 2) & 0x20) == 0 )
  {
    return STATUS_NOT_FOUND;
  }
  v5 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  *RetFsTrackOffsetBlob = *(PIO_IRP_EXT_TRACK_OFFSET_HEADER *)(v5 + 40);
  *RetTrackedOffset = *(_QWORD *)(v5 + 48);
  return 0;
}
