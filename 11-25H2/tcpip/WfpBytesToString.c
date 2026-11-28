/*
 * XREFs of WfpBytesToString @ 0x1401B5D80
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018A9F4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpBytesToString(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r11
  _WORD *v5; // r10
  unsigned __int8 v6; // dl

  v4 = 0LL;
  if ( a1 )
  {
    v5 = (_WORD *)(a3 + 4);
    do
    {
      v6 = *(_BYTE *)(v4 + a2);
      *v5 = 0;
      v5 += 2;
      *(v5 - 4) = (v6 >> 4) + 87 + ((unsigned __int8)(v6 >> 4) < 0xAu ? 0xFFD9 : 0);
      ++v4;
      *(v5 - 3) = (v6 & 0xF) + ((v6 & 0xFu) < 0xA ? 48 : 87);
    }
    while ( v4 < a1 );
  }
  return a3;
}
