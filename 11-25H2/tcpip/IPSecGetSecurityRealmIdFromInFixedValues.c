/*
 * XREFs of IPSecGetSecurityRealmIdFromInFixedValues @ 0x1401144F0
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027A970 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027AAC0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSecurityRealmIdFromInFixedValues(__int16 *a1)
{
  __int16 v1; // ax
  __int64 v2; // rdx

  v1 = *a1;
  if ( *a1 == 12 || v1 == 14 )
  {
    v2 = 13LL;
  }
  else if ( v1 == 16 || (v2 = 0LL, v1 == 18) )
  {
    v2 = 14LL;
  }
  return *(_QWORD *)(*((_QWORD *)a1 + 1) + 16 * v2 + 8);
}
