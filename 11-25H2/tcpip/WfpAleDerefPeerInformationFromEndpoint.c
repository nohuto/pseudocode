/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x140161708
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x14003DF8C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1400E5EF4 (WfpAleDereferencePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x14013D738 (WfpAleReleasePeerInformation.c)
 */

void __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    WfpAleReleasePeerInformation(a2);
  else
    WfpAleDereferencePeerInformation(a2);
}
