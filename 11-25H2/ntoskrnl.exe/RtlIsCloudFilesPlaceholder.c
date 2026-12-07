/*
 * XREFs of RtlIsCloudFilesPlaceholder
 * Callers:
 *     CmpAdjustFileCFSafety
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsCloudFilesPlaceholder(ULONG FileAttributes, ULONG ReparseTag)
{
  return (FileAttributes & 0x400) != 0 && (ReparseTag & 0xFFFF0FFF) == 0x9000001A;
}
