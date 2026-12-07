/*
 * XREFs of IPsecTunnelIsInnerPktICMPv6
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFwdPathProcessing
 * Callees:
 *     <none>
 */

bool __fastcall IPsecTunnelIsInnerPktICMPv6(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    if ( ((*(_WORD *)a1 - 14) & 0xFFFB) == 0 && *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 58 )
    {
      return 1;
    }
  }
  else if ( *(_DWORD *)a2 == 6 )
  {
    return *(_BYTE *)(a2 + 56) == 58;
  }
  return 0;
}
