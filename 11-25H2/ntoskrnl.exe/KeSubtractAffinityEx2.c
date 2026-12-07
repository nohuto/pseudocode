/*
 * XREFs of KeSubtractAffinityEx2
 * Callers:
 *     HalpRemoveProfileSourceFromList
 *     KeCpuPartitionMoveCpus
 *     KiStartProfileTarget
 *     KiStopProfileTarget
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMaskEx
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiSubtractAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall KeSubtractAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  if ( a3 )
  {
    return KiSubtractAffinityEx(a1, a2, a3, a3->Size);
  }
  else
  {
    return KiSubtractAffinityExNoResult(a1, a2);
  }
}
