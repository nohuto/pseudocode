/*
 * XREFs of WfpAleCopyPeerTargetNameToEndpoint @ 0x14016164C
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleCopyPeerTargetName @ 0x1400E5DE8 (WfpAleCopyPeerTargetName.c)
 *     WfpAleDereferencePeerInformation @ 0x1400E5EF4 (WfpAleDereferencePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1400E5F84 (WfpAleFreePeerTargetName.c)
 *     WfpAleCreatePeerInformation @ 0x140137278 (WfpAleCreatePeerInformation.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetNameToEndpoint(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 PeerInformation; // rbx
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v6[0] = 0LL;
  PeerInformation = WfpAleCopyPeerTargetName(
                      (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocate,
                      a1,
                      a2,
                      0,
                      0,
                      &v7);
  if ( PeerInformation )
    goto LABEL_6;
  PeerInformation = WfpAleCreatePeerInformation(v7, v6);
  if ( PeerInformation )
  {
    if ( v6[0] )
    {
      WfpAleDereferencePeerInformation(v6[0]);
LABEL_8:
      WfpReportError(PeerInformation, (int)"WfpAleCopyPeerTargetNameToEndpoint");
      return PeerInformation;
    }
LABEL_6:
    if ( v7 )
      WfpAleFreePeerTargetName(v7);
    goto LABEL_8;
  }
  *(_QWORD *)(a3 + 256) = v6[0];
  _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x10000u);
  return PeerInformation;
}
