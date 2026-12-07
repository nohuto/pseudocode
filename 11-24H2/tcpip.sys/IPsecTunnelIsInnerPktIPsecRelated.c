/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFwdPathProcessing
 * Callees:
 *     IPSecCheckSendInClearForNDNAT
 *     IPSecIsEspSa
 *     IPSecIsOutboundContextTransportNegotiateDiscover
 */

__int64 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char v5; // al
  bool v6; // zf
  __int64 v8; // r9
  __int64 v9; // r8
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx

  v3 = 0;
  if ( a3 )
  {
    if ( *(_DWORD *)(a3 + 72) )
    {
      return 0LL;
    }
    v5 = *(_BYTE *)(a3 + 56);
    if ( v5 == 50 )
    {
      return 1LL;
    }
    if ( v5 != 17 || *(_WORD *)(a3 + 52) != 500 )
    {
      return 0LL;
    }
    v6 = *(_WORD *)(a3 + 54) == 500;
    goto LABEL_7;
  }
  if ( a1 && (*(_DWORD *)a1 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 64) != 17 || *(_WORD *)(a1 + 60) != 500 || *(_WORD *)(a1 + 62) != 500 )
    {
      v8 = *(_QWORD *)(a1 + 88);
      if ( !v8 || (*(_DWORD *)(v8 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88)) )
      {
        return 0LL;
      }
      v9 = *(_QWORD *)(a1 + 96);
      if ( !v9 || (*(_DWORD *)(v9 + 200) & 1) == 0 )
      {
        IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a1);
        if ( (unsigned int)IPSecCheckSendInClearForNDNAT(v12, IsOutboundContextTransportNegotiateDiscover, v11) )
        {
          return 0LL;
        }
        v6 = (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 504LL) & 0x40000000) == 0;
LABEL_7:
        if ( !v6 )
        {
          return 0LL;
        }
      }
    }
    return 1LL;
  }
  v13 = *(_QWORD *)(a2 + 8);
  if ( *(_BYTE *)(v13 + 8) == 17 && *(_WORD *)(v13 + 72) == 500 && *(_WORD *)(v13 + 88) == 500 )
  {
    return 1LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  v14 = *(_QWORD *)(a1 + 8);
  if ( !v14 || (*(_DWORD *)(v14 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(v14) )
  {
    return 0LL;
  }
  LOBYTE(v3) = *(_DWORD *)(a1 + 296) != 0;
  return v3;
}
