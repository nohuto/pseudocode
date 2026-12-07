/*
 * XREFs of IPSecTraceFilter
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecTraceIPSecSa
 *     IPSecTraceRequestSpi
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPSecTraceFilterV4
 *     IPSecTraceFilterV6
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceFilter(_DWORD *a1, unsigned int a2)
{
  if ( *a1 == 4 )
  {
    return IPSecTraceFilterV4((__int64)(a1 + 1), a2);
  }
  else
  {
    return IPSecTraceFilterV6((__int64)(a1 + 1), a2);
  }
}
