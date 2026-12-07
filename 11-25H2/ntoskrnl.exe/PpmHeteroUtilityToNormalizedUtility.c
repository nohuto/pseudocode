/*
 * XREFs of PpmHeteroUtilityToNormalizedUtility
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeHeteroResponseEx
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmHeteroComputeCoreParkingUtilitiesEx
 *     PpmParkDistributeUtility
 *     PpmParkDistributeUtilityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmHeteroUtilityToNormalizedUtility(__int64 a1, unsigned int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 64);
  if ( v2 )
  {
    return (v2 * a2) >> 16;
  }
  return a2;
}
