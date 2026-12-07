/*
 * XREFs of IPSecDeallocateOffloadSaParams
 * Callers:
 *     IPSecPlumbSa
 *     IPSecUnplumbHw
 *     IPSecUnplumbSa
 * Callees:
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPSecDeallocateOffloadSaParams(PVOID *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return WfpNamedPoolFree('OotI', a1);
  }
  return result;
}
