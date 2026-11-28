/*
 * XREFs of NtfsCompressionFilter @ 0x140047688
 * Callers:
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompressionFilter(__int64 a1, unsigned int **a2)
{
  unsigned int v2; // edx

  v2 = **a2;
  if ( NtfsStatusDebugFlags
    && v2 != 294
    && v2
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741608
    && v2 != -1073741802
    && v2 != -1073741807
    && v2 + 2147483643 > 1
    && v2 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v2, 0xC0F16u);
  }
  return 1LL;
}
