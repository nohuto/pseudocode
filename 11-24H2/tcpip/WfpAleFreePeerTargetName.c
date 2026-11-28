/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1400E62D4
 * Callers:
 *     WfpAleCopyPeerTargetName @ 0x1400E6138 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1400E6268 (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x14016186C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x14016251C (WfpAlepSetPeerTarget.c)
 *     IPsecDestroyAleDiscardState @ 0x140187AE4 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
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
