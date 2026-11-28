/*
 * XREFs of WfpAleDereferencePeerInformation @ 0x1400E5EF4
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400E8560 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F27A8 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleOptionalSetPeerInformation @ 0x1400FB684 (WfpAleOptionalSetPeerInformation.c)
 *     WfpAleTransferAleIpsecContext @ 0x140136F50 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x14016164C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x140161708 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1400E5F18 (WfpAlepFreePeerInformation.c)
 */

__int64 __fastcall WfpAleDereferencePeerInformation(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation();
  return result;
}
