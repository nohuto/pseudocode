/*
 * XREFs of FsRtlQueryMaximumVirtualDiskNestingLevel
 * Callers:
 *     FsRtlGetVirtualDiskNestingLevel
 * Callees:
 *     FsRtlpGetMaxVirtualDiskNestingLevel
 */

ULONG FsRtlQueryMaximumVirtualDiskNestingLevel(void)
{
  ULONG result; // eax

  result = FsRtlVirtualDiskMaxTreeDepth;
  if ( FsRtlVirtualDiskMaxTreeDepth == -1 )
  {
    result = FsRtlpGetMaxVirtualDiskNestingLevel();
    FsRtlVirtualDiskMaxTreeDepth = result;
  }
  return result;
}
