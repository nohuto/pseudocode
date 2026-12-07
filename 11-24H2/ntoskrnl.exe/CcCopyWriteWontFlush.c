/*
 * XREFs of CcCopyWriteWontFlush
 * Callers:
 *     FsRtlCopyWrite
 * Callees:
 *     CcForceWriteThrough
 *     CcIsFileObjectDirectMapped
 *     PsGetIoPriorityThread
 */

BOOLEAN __stdcall CcCopyWriteWontFlush(PFILE_OBJECT FileObject, PLARGE_INTEGER FileOffset, ULONG Length)
{
  unsigned int v4; // r10d

  return Length < 0x1000000
      && (FileObject->Flags & 0x10) == 0
      && (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) > 0
      && !CcForceWriteThrough((__int64)FileObject, v4, 0LL, 0)
      || CcIsFileObjectDirectMapped((__int64)FileObject);
}
