/*
 * XREFs of ?KiAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 * Callers:
 *     KeAndAffinityEx
 *     KeAndAffinityEx2
 *     KeQueryLogicalProcessorRelationship
 *     KiCpuPartitionCheckAffinitization
 *     KiTryPopulateLogicalProcessorInformation
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmParkBuildTopologyCandidatesEx
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkEvaluateRestriction
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAndAffinityExNoResult(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2)
{
  unsigned __int16 Count; // r9
  unsigned __int16 i; // r8

  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
  }
  for ( i = 0; i < Count; ++i )
  {
    if ( (a1->Bitmap[i] & a2->Bitmap[i]) != 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
