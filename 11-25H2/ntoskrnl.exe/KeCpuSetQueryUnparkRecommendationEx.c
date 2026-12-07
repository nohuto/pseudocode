/*
 * XREFs of KeCpuSetQueryUnparkRecommendationEx
 * Callers:
 *     PpmParkCalculateCoreParkingMaskEx
 * Callees:
 *     KeAddGroupAffinityEx
 *     memset_0
 */

__int64 __fastcall KeCpuSetQueryUnparkRecommendationEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 v3; // r15
  int v5; // esi
  unsigned __int16 v6; // bx
  __int64 v7; // r8
  unsigned __int64 v8; // rdi

  v3 = KiActiveGroups;
  v5 = 0;
  memset_0(a2 + 4, 0, 8LL * *a2);
  v6 = 0;
  for ( *a2 = 1; v6 < v3; ++v6 )
  {
    if ( v6 < *a1 )
    {
      v7 = *(_QWORD *)&a1[4 * v6 + 4];
      if ( v7 )
      {
        while ( (KiCpuSetSequence & 1) != 0 )
        {
          _mm_pause();
        }
        v8 = v7 & ~KiSystemAllowedCpuSets[2 * v6];
        if ( v8 )
        {
          KeAddGroupAffinityEx(a2, v6, v7 & ~KiSystemAllowedCpuSets[2 * v6]);
          v5 += __popcnt(v8);
        }
      }
    }
  }
  return (unsigned __int16)v5;
}
