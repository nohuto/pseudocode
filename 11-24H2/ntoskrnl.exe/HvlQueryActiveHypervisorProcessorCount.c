/*
 * XREFs of HvlQueryActiveHypervisorProcessorCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlQueryActiveHypervisorProcessorCount(_DWORD *a1)
{
  if ( (HvlpFlags & 2) == 0 )
  {
    return 3221225473LL;
  }
  *a1 = HvlpActiveProcessorCount;
  return 0LL;
}
