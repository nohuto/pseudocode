/*
 * XREFs of WfpAleDereferencePeerInformation
 * Callers:
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleOptionalSetPeerInformation
 *     WfpAlepAuthorizeReceive
 *     WfpAlepEndpointCleanup
 *     WfpAlepSetPeerTarget
 *     WfpAleTransferAleIpsecContext
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     WfpAlepFreePeerInformation
 */

void __fastcall WfpAleDereferencePeerInformation(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF) == 1 )
  {
    WfpAlepFreePeerInformation(a1);
  }
}
