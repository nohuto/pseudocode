/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1402683C0 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14027F5C8 (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1401172A0 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x140265124 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEspSa @ 0x1402663E4 (IPSecIsEspSa.c)
 */

__int64 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char v5; // al
  bool v6; // zf
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx

  v3 = 0;
  if ( a3 )
  {
    if ( *(_DWORD *)(a3 + 72) )
      return 0LL;
    v5 = *(_BYTE *)(a3 + 56);
    if ( v5 == 50 )
      return 1LL;
    if ( v5 != 17 || *(_WORD *)(a3 + 52) != 500 )
      return 0LL;
    v6 = *(_WORD *)(a3 + 54) == 500;
    goto LABEL_7;
  }
  if ( a1 && (*(_DWORD *)a1 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 64) != 17 || *(_WORD *)(a1 + 60) != 500 || *(_WORD *)(a1 + 62) != 500 )
    {
      v8 = *(_QWORD *)(a1 + 88);
      if ( !v8 || (*(_DWORD *)(v8 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88), a2, 0LL, v8) )
        return 0LL;
      v9 = *(_QWORD *)(a1 + 96);
      if ( !v9 || (*(_DWORD *)(v9 + 200) & 1) == 0 )
      {
        IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a1);
        if ( (unsigned int)IPSecCheckSendInClearForNDNAT(v11, IsOutboundContextTransportNegotiateDiscover) )
          return 0LL;
        v6 = (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 504LL) & 0x40000000) == 0;
LABEL_7:
        if ( !v6 )
          return 0LL;
      }
    }
    return 1LL;
  }
  v12 = *(_QWORD *)(a2 + 8);
  v13 = *(unsigned __int16 *)(v12 + 88);
  v14 = *(unsigned __int16 *)(v12 + 72);
  if ( *(_BYTE *)(v12 + 8) == 17 && (_WORD)v14 == 500 && (_WORD)v13 == 500 )
    return 1LL;
  if ( !a1 )
    return 0LL;
  v15 = *(_QWORD *)(a1 + 8);
  if ( !v15 || (*(_DWORD *)(v15 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(v15, a2, v13, v14) )
    return 0LL;
  LOBYTE(v3) = *(_DWORD *)(a1 + 296) != 0;
  return v3;
}
