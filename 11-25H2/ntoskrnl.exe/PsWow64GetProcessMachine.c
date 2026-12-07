/*
 * XREFs of PsWow64GetProcessMachine
 * Callers:
 *     KeVerifyContextRecord
 *     KiContinuePreviousModeUser
 *     KiDispatchException
 *     MiCommitVadMetadataBits
 *     PsGetSupportedProcessorArchitectures
 *     PspWow64GetContextThread
 *     PspWow64InitThread
 *     PspWow64SetContextThread
 *     PspWow64SetupCpuArea
 *     RtlpWalkFrameChain
 *     sub_140907940
 *     WbDisableTracing
 *     WbGetWowTrapFrame
 *     WbSetWowTrapFrame
 *     WbValidateHeapExecuteCallArguments
 * Callees:
 *     <none>
 */

__int64 __fastcall PsWow64GetProcessMachine(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v2; // cx

  result = 34404LL;
  if ( *(_QWORD *)(a1 + 784) )
  {
    v2 = *(_WORD *)(a1 + 1772);
    if ( !v2 )
    {
      return (unsigned __int16)-31132;
    }
    return v2;
  }
  return result;
}
