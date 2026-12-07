/*
 * XREFs of IoIsFileOriginRemote
 * Callers:
 *     FsRtlpOplockTryPrepForAckTimeout
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IoIsFileOriginRemote(PFILE_OBJECT FileObject)
{
  return HIBYTE(FileObject->Flags) & 1;
}
