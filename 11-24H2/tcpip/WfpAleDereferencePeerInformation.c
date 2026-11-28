/*
 * XREFs of WfpAleDereferencePeerInformation @ 0x1400E6244
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400E88B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F2838 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleOptionalSetPeerInformation @ 0x1400FB3E4 (WfpAleOptionalSetPeerInformation.c)
 *     WfpAleTransferAleIpsecContext @ 0x140136DC0 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x14016186C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x140161928 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x14016251C (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1400E6268 (WfpAlepFreePeerInformation.c)
 */

__int64 __fastcall WfpAleDereferencePeerInformation(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation();
  return result;
}
