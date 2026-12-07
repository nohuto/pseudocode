/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint
 * Callers:
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 * Callees:
 *     WfpAleDereferencePeerInformation
 *     WfpAleReleasePeerInformation
 */

void __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    WfpAleReleasePeerInformation(a2);
  }
  else
  {
    WfpAleDereferencePeerInformation(a2);
  }
}
