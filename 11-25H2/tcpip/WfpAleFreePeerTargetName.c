/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1400E5F84
 * Callers:
 *     WfpAleCopyPeerTargetName @ 0x1400E5DE8 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1400E5F18 (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x14016164C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 *     IPsecDestroyAleDiscardState @ 0x1401878D4 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E5FD0 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    WfpNamedPoolFree(0x54506C41u);
    WfpNamedPoolFree(0x54506C41u);
    return WfpNamedPoolFree(0x54506C41u);
  }
  return result;
}
