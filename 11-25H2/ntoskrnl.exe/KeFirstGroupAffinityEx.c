/*
 * XREFs of KeFirstGroupAffinityEx
 * Callers:
 *     HalpTimerStallExecutionProcessor
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     NtSetInformationJobObject
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmRegisterPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFirstGroupAffinityEx(_GROUP_AFFINITY *a1, unsigned __int16 *a2)
{
  unsigned __int16 i; // ax

  for ( i = 0; i < *a2; ++i )
  {
    if ( *(_QWORD *)&a2[4 * i + 4] )
    {
      *a1 = 0LL;
      a1->Group = i;
      a1->Mask = *(_QWORD *)&a2[4 * i + 4];
      return 0LL;
    }
  }
  return 3221226021LL;
}
