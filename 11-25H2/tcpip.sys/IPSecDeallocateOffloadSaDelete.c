/*
 * XREFs of IPSecDeallocateOffloadSaDelete
 * Callers:
 *     IPSecUnplumbHw
 *     IPSecUnplumbSa
 * Callees:
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPSecDeallocateOffloadSaDelete(PVOID *a1, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
  {
    result = WfpNamedPoolFree('DotI', a2);
  }
  if ( *a1 )
  {
    return WfpNamedPoolFree('CotI', a1);
  }
  return result;
}
