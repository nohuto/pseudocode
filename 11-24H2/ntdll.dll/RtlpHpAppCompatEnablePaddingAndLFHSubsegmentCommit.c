/*
 * XREFs of RtlpHpAppCompatEnablePaddingAndLFHSubsegmentCommit
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetSuiteMask
 */

ULONG RtlpHpAppCompatEnablePaddingAndLFHSubsegmentCommit()
{
  ULONG result; // eax

  result = RtlGetSuiteMask();
  if ( (result & 0x10000) != 0 )
  {
    RtlpHpAppCompatFlags |= 2u;
  }
  return result;
}
