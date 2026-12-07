/*
 * XREFs of KeXorAffinityEx2
 * Callers:
 *     PpmHeteroDistributeUtilityEx
 *     PpmParkDistributeUtilityEx
 * Callees:
 *     ?KiXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiXorAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall KeXorAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  if ( a3 )
  {
    return KiXorAffinityEx(a1, a2, a3, a3->Size);
  }
  else
  {
    return KiXorAffinityExNoResult(a1, a2);
  }
}
