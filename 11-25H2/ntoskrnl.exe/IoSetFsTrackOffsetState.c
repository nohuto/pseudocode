/*
 * XREFs of IoSetFsTrackOffsetState
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateIrpExtension
 */

NTSTATUS IoSetFsTrackOffsetState(PIRP Irp, PIO_IRP_EXT_TRACK_OFFSET_HEADER FsTrackOffsetBlob, LONGLONG TrackedOffset)
{
  __int64 v5; // rax
  __int16 v6; // dx
  _WORD *IrpExtension; // rax

  if ( (Irp->AllocationFlags & 0x80u) == 0 )
  {
    v5 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
    if ( v5 )
    {
      v6 = *(_WORD *)(v5 + 2);
      if ( (v6 & 0x92) != 0 )
      {
        if ( (v6 & 2) == 0 )
        {
          return STATUS_NOT_SUPPORTED;
        }
        *(_QWORD *)(v5 + 40) = 0LL;
        *(_WORD *)(v5 + 2) = v6 & 0xFFFE;
      }
    }
  }
  IrpExtension = IopAllocateIrpExtension((__int64)Irp, 5);
  if ( !IrpExtension )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_QWORD *)IrpExtension + 5) = FsTrackOffsetBlob;
  *((_QWORD *)IrpExtension + 6) = TrackedOffset;
  return 0;
}
