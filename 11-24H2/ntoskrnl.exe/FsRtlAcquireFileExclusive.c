/*
 * XREFs of FsRtlAcquireFileExclusive
 * Callers:
 *     CcWriteBehindPostProcess
 *     CcZeroEndOfLastPage
 * Callees:
 *     FsRtlAcquireFileExclusiveCommon
 */

void __stdcall FsRtlAcquireFileExclusive(PFILE_OBJECT FileObject)
{
  FsRtlAcquireFileExclusiveCommon(FileObject, 0, 0, 0, 0, 0LL);
}
