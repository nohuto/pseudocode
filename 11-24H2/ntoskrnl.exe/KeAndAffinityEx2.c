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

__int64 __fastcall KeAndAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, __int64 a3)
{
  unsigned __int16 v3; // r9
  unsigned int v4; // r11d
  unsigned __int16 Count; // r10
  unsigned __int16 v6; // r9
  __int64 v7; // rcx
  bool v9; // zf

  if ( !a3 )
  {
    return KiAndAffinityExNoResult(a1, a2);
  }
  v3 = *(_WORD *)(a3 + 2);
  v4 = 0;
  *(_WORD *)(a3 + 2) = v3;
  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
  }
  *(_WORD *)a3 = Count;
  if ( Count > v3 )
  {
    *(_WORD *)a3 = v3;
    Count = v3;
  }
  v6 = 0;
  if ( Count )
  {
    do
    {
      v9 = (a2->Bitmap[v6] & a1->Bitmap[v6]) == 0;
      *(_QWORD *)(a3 + 8LL * v6 + 8) = a2->Bitmap[v6] & a1->Bitmap[v6];
      if ( !v9 )
      {
        v4 = 1;
      }
      ++v6;
    }
    while ( v6 < *(_WORD *)a3 );
  }
  *(_DWORD *)(a3 + 4) = 0;
  while ( v6 < *(_WORD *)(a3 + 2) )
  {
    v7 = v6++;
    *(_QWORD *)(a3 + 8 * v7 + 8) = 0LL;
  }
  return v4;
}
