/*
 * XREFs of IPsecDoesPolicyNeedFwdStateTracking
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecDoesPolicyNeedFwdStateTracking(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 4 || (**(_DWORD **)(a1 + 72) & 0x1C00) != 0;
}
