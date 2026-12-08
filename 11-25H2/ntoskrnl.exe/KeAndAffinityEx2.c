/*
 * XREFs of KeAndAffinityEx2
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     HalSendNMI
 *     KeUpdateProcessorRestrictionsEx
 *     KiComputeCpuSetAffinity
 *     KiForwardTick
 *     KiGetDeepIdleProcessors
 *     KiUpdateProcessAvailableCpuState
 *     NtStartProfile
 *     PpmEventTraceSoftCoreParkingSelectionEx
 *     PpmHeteroDistributeUtilityEx
 *     PpmParkApplyForcedMask
 *     PpmParkBuildTopologyCandidatesEx
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkRegisterParkingEx
 *     PspSetEffectiveJobLimits
 * Callees:
 *     ?KiAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall KeAndAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  unsigned __int16 Size; // r9
  unsigned int v4; // r11d
  unsigned __int16 Count; // r10
  unsigned __int16 v6; // r9
  __int64 v7; // rcx
  bool v9; // zf

  if ( !a3 )
  {
    return KiAndAffinityExNoResult(a1, a2);
  }
  Size = a3->Size;
  v4 = 0;
  a3->Size = Size;
  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
  }
  a3->Count = Count;
  if ( Count > Size )
  {
    a3->Count = Size;
    Count = Size;
  }
  v6 = 0;
  if ( Count )
  {
    do
    {
      v9 = (a2->Bitmap[v6] & a1->Bitmap[v6]) == 0;
      a3->Bitmap[v6] = a2->Bitmap[v6] & a1->Bitmap[v6];
      if ( !v9 )
      {
        v4 = 1;
      }
      ++v6;
    }
    while ( v6 < a3->Count );
  }
  a3->Reserved = 0;
  while ( v6 < a3->Size )
  {
    v7 = v6++;
    a3->Bitmap[v7] = 0LL;
  }
  return v4;
}
