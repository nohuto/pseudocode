/*
 * XREFs of FsRtlMdlReadCompleteDev
 * Callers:
 *     <none>
 * Callees:
 *     CcMdlReadComplete2
 */

BOOLEAN __stdcall FsRtlMdlReadCompleteDev(PFILE_OBJECT FileObject, PMDL MdlChain, PDEVICE_OBJECT DeviceObject)
{
  CcMdlReadComplete2((__int64)FileObject, MdlChain);
  return 1;
}
