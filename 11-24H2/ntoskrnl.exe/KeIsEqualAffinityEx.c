/*
 * XREFs of KeIsEqualAffinityEx
 * Callers:
 *     EtwTraceThreadAffinity
 *     ExpWorkQueueManagerThread
 *     KeCpuPartitionMoveCpus
 *     KeUpdateProcessorRestrictionsEx
 *     KiCpuPartitionCheckGenericDpc
 *     KiForwardTick
 *     PpmHeteroComputeRelativePerformance
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmParkReportMask
 *     PpmRegisterPerfStates
 *     PspSetEffectiveJobLimits
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsEqualAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r10
  unsigned __int16 v3; // r9
  unsigned __int16 i; // ax

  v2 = a2;
  v3 = *a1;
  if ( *a1 >= *a2 )
  {
    v3 = *a2;
    v2 = a1;
  }
  for ( i = 0; i < v3; ++i )
  {
    if ( *(_QWORD *)&a1[4 * i + 4] != *(_QWORD *)&a2[4 * i + 4] )
    {
      return 0LL;
    }
  }
  while ( i < *v2 )
  {
    if ( *(_QWORD *)&v2[4 * i + 4] )
    {
      return 0LL;
    }
    ++i;
  }
  return 1LL;
}
