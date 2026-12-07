/*
 * XREFs of KiValidateCpuSetMasks
 * Callers:
 *     KeSetCpuSetsProcess
 *     KeSetSelectedCpuSetsThread
 *     KeSetTagCpuSets
 *     KiInitializeReservedCpuSets
 *     KiModifySystemAllowedCpuSetsWithLock
 *     NtSetInformationWorkerFactory
 * Callees:
 *     <none>
 */

__int64 __fastcall KiValidateCpuSetMasks(__int64 a1, unsigned int a2)
{
  __int64 i; // r8

  if ( a2 > (unsigned __int16)KiMaximumGroups )
  {
    return 3221225903LL;
  }
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    if ( (~*((_QWORD *)&KeActiveProcessors + i + 1) & *(_QWORD *)(a1 + 8 * i)) != 0LL )
    {
      return 3221225903LL;
    }
  }
  return 0LL;
}
