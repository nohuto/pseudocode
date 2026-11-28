/*
 * XREFs of IPsecPopulateAleDiscardState @ 0x1401347DC
 * Callers:
 *     WfpInTransportShimV4Discard @ 0x140067600 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FF4 (WfpInTransportShimV6Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012E298 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1401885C0 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CA7E8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     WfpAleCopyPeerTargetName @ 0x1400E5DE8 (WfpAleCopyPeerTargetName.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x140169824 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     IPsecDestroyAleDiscardState @ 0x1401878D4 (IPsecDestroyAleDiscardState.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 *     IPSecGetSaFromInboundContext @ 0x14027E640 (IPSecGetSaFromInboundContext.c)
 *     IPSecIsSaRequireEncryption @ 0x14027EFC4 (IPSecIsSaRequireEncryption.c)
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdx
  _DWORD *v10; // rdx

  *(_DWORD *)a2 = 1;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v8 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v4 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecPopulateAleDiscardState", -1073741823);
LABEL_12:
    if ( !v4 )
      return v4;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(SaFromInboundContext + 504) & 0x40000000) != 0 && *(_DWORD *)(v7 + 464) )
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  v9 = *(_QWORD *)(v8 + 240);
  if ( !v9 || (v4 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(unsigned int *)(v8 + 232), v9, a2)) == 0 )
  {
    v10 = *(_DWORD **)(v8 + 224);
    if ( !v10
      || (v4 = WfpAleCopyPeerTargetName(
                 (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocate,
                 v10,
                 v10 + 4,
                 0,
                 0,
                 a2 + 17)) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, a2 + 2);
      if ( !(unsigned int)IPSecIsSaRequireEncryption(v8) )
        return v4;
      *((_DWORD *)a2 + 12) |= 0x4000000u;
      goto LABEL_12;
    }
  }
LABEL_13:
  IPsecDestroyAleDiscardState(a2);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecPopulateAleDiscardState", 3799LL);
  return v4;
}
