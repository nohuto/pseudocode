/*
 * XREFs of KeIsSubsetAffinityEx
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeStartThread
 *     KiModifySystemAllowedCpuSetsWithLock
 *     NtSetInformationThread
 *     PpmHeteroHgsGetContainmentType
 *     PpmIdleCheckCoordinatedStateEligibility
 *     PpmIdleRecheckCoordinatedIdleMask
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmPerfApplyDomainState
 *     PpmPerfApplyDomainStates
 *     PpmUpdateIdleDomains
 *     PspCheckForJobAffinityViolation
 *     PspSetProcessAffinitySafe
 *     PsUpdateActiveProcessAffinity
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsSubsetAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r11
  unsigned __int16 v3; // r8
  unsigned __int16 v4; // bx
  unsigned __int16 i; // dx
  __int64 v8; // rcx

  v2 = a2;
  v3 = *a1;
  v4 = *a2;
  if ( *a1 >= *a2 )
  {
    v4 = *a1;
    v2 = a1;
    v3 = *a2;
  }
  for ( i = 0; i < v3; ++i )
  {
    v8 = *(_QWORD *)&a1[4 * i + 4];
    if ( (v8 & *(_QWORD *)&a2[4 * i + 4]) != v8 )
    {
      return 0LL;
    }
  }
  if ( v2 != a2 )
  {
    while ( i < v4 )
    {
      if ( *(_QWORD *)&a1[4 * i + 4] )
      {
        return 0LL;
      }
      ++i;
    }
  }
  return 1LL;
}
