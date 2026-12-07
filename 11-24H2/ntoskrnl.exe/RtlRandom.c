/*
 * XREFs of RtlRandom
 * Callers:
 *     CcGetRandomVacbArrayWithReference
 *     CcUnmapInactiveViewsInternal
 *     PspInitPhase2
 * Callees:
 *     ExGenRandom
 */

ULONG __stdcall RtlRandom(PULONG Seed)
{
  ULONG result; // eax

  result = ExGenRandom(1) & 0x7FFFFFFF;
  *Seed = result;
  return result;
}
