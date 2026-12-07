/*
 * XREFs of IPSecDeallocateOffloadSaAdd
 * Callers:
 *     IPSecPlumbHw
 *     IPSecPlumbSa
 * Callees:
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPSecDeallocateOffloadSaAdd(PVOID *a1, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
  {
    result = WfpNamedPoolFree('SotI', a2);
  }
  if ( *a1 )
  {
    return WfpNamedPoolFree('CotI', a1);
  }
  return result;
}
