/*
 * XREFs of IPsecDerefFwdState
 * Callers:
 *     IPsecDeleteFwdStateEntry
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 *     IPsecVerifyFwdStateIdleCallback
 * Callees:
 *     IPsecFreeFwdState
 */

unsigned __int64 __fastcall IPsecDerefFwdState(__int64 a1)
{
  unsigned __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return IPsecFreeFwdState((unsigned int *)a1);
  }
  return result;
}
