/*
 * XREFs of IoSetIoAttributionIrp
 * Callers:
 *     <none>
 * Callees:
 *     IopSetDiskIoAttributionFromProcess
 *     IoSetDiskIoAttributionFromThread
 */

NTSTATUS IoSetIoAttributionIrp(PIRP Irp, PVOID AttributionSource, ULONG Flags)
{
  if ( !Flags || (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 1) == 0 )
  {
    return IopSetDiskIoAttributionFromProcess((__int64)Irp, (__int64)AttributionSource);
  }
  if ( (Flags & 2) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  return IoSetDiskIoAttributionFromThread((__int64)Irp, (struct _KTHREAD *)AttributionSource);
}
