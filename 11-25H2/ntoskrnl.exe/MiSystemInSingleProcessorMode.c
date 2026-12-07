/*
 * XREFs of MiSystemInSingleProcessorMode
 * Callers:
 *     MmAddRangeToCrashDump
 *     MmRemoveSystemCacheFromDump
 * Callees:
 *     MiMirrorInSingleProcessorMode
 */

_BOOL8 MiSystemInSingleProcessorMode()
{
  int v0; // eax

  if ( (MiFlags & 0x30) == 0 || (KiBugCheckActive & 3) != 0 )
  {
    return 1LL;
  }
  LOBYTE(v0) = MiMirrorInSingleProcessorMode();
  return v0 != 0;
}
