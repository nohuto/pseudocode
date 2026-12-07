/*
 * XREFs of KeCpuSetQueryUnparkRecommendation
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     <none>
 */

char __fastcall KeCpuSetQueryUnparkRecommendation(unsigned int a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rdx

  while ( (KiCpuSetSequence & 1) != 0 )
  {
    _mm_pause();
  }
  v3 = a2 & ~KiSystemAllowedCpuSets[2 * a1];
  if ( v3 )
  {
    *a3 = v3;
    return __popcnt(v3);
  }
  else
  {
    *a3 = 0LL;
    return 0;
  }
}
