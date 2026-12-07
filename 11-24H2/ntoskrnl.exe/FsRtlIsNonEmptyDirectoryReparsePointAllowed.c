/*
 * XREFs of FsRtlIsNonEmptyDirectoryReparsePointAllowed
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN FsRtlIsNonEmptyDirectoryReparsePointAllowed(ULONG ReparseTag)
{
  return (ReparseTag & 0x10000000) != 0 || ReparseTag == -2147483624;
}
