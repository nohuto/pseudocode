/*
 * XREFs of KeEnumerateNextSchedulerSubNodeInNode
 * Callers:
 *     ExpQuerySystemInformation
 *     KeQueryNodeActiveProcessorCount
 *     KeStartAllProcessors
 *     KeUpdateProcessorRestrictionsEx
 *     KiChooseTargetProcessor
 *     KiConfigureAllSchedulingInformation
 *     KiSynchNumaCounterSetCallback
 *     PoAllProcessorsDeepIdle
 *     PpmParkRegisterParking
 * Callees:
 *     KeFindFirstSetRightGroupMask
 *     KeIsEmptyGroupMask
 */

__int64 __fastcall KeEnumerateNextSchedulerSubNodeInNode(_QWORD *a1, _QWORD *a2)
{
  __int64 *v2; // rbx
  unsigned __int16 FirstSetRightGroupMask; // ax
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = a1 + 1;
  if ( (unsigned int)KeIsEmptyGroupMask(a1 + 1) )
  {
    return 2147483674LL;
  }
  FirstSetRightGroupMask = KeFindFirstSetRightGroupMask(v2);
  _bittestandreset64(v2, FirstSetRightGroupMask);
  v6 = *(_QWORD *)(*a1 + 8LL * FirstSetRightGroupMask + 32);
  result = 0LL;
  *a2 = v6;
  return result;
}
