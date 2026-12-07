/*
 * XREFs of IoAllocateSfioStreamIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     IopGetSetStreamIdentifier
 */

NTSTATUS __stdcall IoAllocateSfioStreamIdentifier(
        PFILE_OBJECT FileObject,
        ULONG Length,
        PVOID Signature,
        PVOID *StreamIdentifier)
{
  if ( !FileObject )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( Length - 1 > 0xFFFFFFDE )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( Signature )
  {
    return IopGetSetStreamIdentifier((__int64)FileObject, Length, (__int64)Signature, StreamIdentifier, 1);
  }
  return STATUS_INVALID_PARAMETER_3;
}
