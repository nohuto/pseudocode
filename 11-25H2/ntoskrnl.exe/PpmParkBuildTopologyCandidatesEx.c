/*
 * XREFs of PpmParkBuildTopologyCandidatesEx
 * Callers:
 *     PpmParkComputeUnparkMaskEx
 * Callees:
 *     ?KiAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeAndAffinityEx2
 */

__int64 __fastcall PpmParkBuildTopologyCandidatesEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3)
{
  if ( !(unsigned int)KiAndAffinityExNoResult(a1, a2) )
  {
    KiCopyAffinityEx(a1, a1->Size, a3);
  }
  return KeAndAffinityEx2(a1, a2, (__int64)a1);
}
