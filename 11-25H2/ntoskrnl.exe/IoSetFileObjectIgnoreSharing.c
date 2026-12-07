/*
 * XREFs of IoSetFileObjectIgnoreSharing
 * Callers:
 *     <none>
 * Callees:
 *     IopSetFileObjectExtensionFlag
 */

NTSTATUS __stdcall IoSetFileObjectIgnoreSharing(PFILE_OBJECT FileObject)
{
  return IopSetFileObjectExtensionFlag((__int64)FileObject, 1u);
}
