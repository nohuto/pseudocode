/*
 * XREFs of IPSecLogWfpIncomingValues @ 0x140267F38
 * Callers:
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1402685AC (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027A970 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027AAC0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027AFA0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027B0D0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 * Callees:
 *     IPSecLogWfpValue @ 0x140267F90 (IPSecLogWfpValue.c)
 */

PDEVICE_OBJECT __fastcall IPSecLogWfpIncomingValues(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT result; // rax
  unsigned int i; // ebx

  result = WPP_GLOBAL_Control;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
      result = (PDEVICE_OBJECT)IPSecLogWfpValue(a1, (unsigned __int16)i, *(_QWORD *)(a2 + 8) + 16LL * i);
  }
  return result;
}
