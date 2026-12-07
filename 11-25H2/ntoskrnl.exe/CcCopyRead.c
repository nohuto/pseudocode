/*
 * XREFs of CcCopyRead
 * Callers:
 *     <none>
 * Callees:
 *     CcCopyReadEx
 */

BOOLEAN __stdcall CcCopyRead(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus)
{
  return CcCopyReadEx(FileObject, FileOffset, Length, Wait, Buffer, IoStatus, 0LL);
}
