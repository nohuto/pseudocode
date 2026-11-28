/*
 * XREFs of IPsecDerefFwdState @ 0x140264ACC
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x140267810 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x140267950 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026BAE4 (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x14026CD70 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1402798A0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x14027E0C0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     IPsecFreeFwdState @ 0x14026BD60 (IPsecFreeFwdState.c)
 */

__int64 __fastcall IPsecDerefFwdState(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IPsecFreeFwdState();
  return result;
}
