/*
 * XREFs of IPSecDeallocateOffloadSaParams @ 0x140264B44
 * Callers:
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x14026E800 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x14026E950 (IPSecUnplumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaParams(PVOID *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return WfpNamedPoolFree(0x4F6F7449u, a1);
  return result;
}
