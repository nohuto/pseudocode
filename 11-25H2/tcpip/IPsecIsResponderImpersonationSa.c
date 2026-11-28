/*
 * XREFs of IPsecIsResponderImpersonationSa @ 0x14027D5AC
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x140141C10 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecFindDuplicateOutboundSA @ 0x140266130 (IPSecFindDuplicateOutboundSA.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsResponderImpersonationSa(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    while ( v1 < *(_DWORD *)(a1 + 8) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL * v1) == 1 )
        return 1LL;
      ++v1;
    }
  }
  return 0LL;
}
