/*
 * XREFs of IPsecIsLocalIPAddrLower @ 0x140268684
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecIsLocalIPAddrLower(__int64 a1)
{
  __int128 v1; // xmm2
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v6[3]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_OWORD *)(a1 + 1064);
  v2 = *(_OWORD *)(a1 + 1096);
  v6[0] = *(_OWORD *)(a1 + 1080);
  v3 = *(_OWORD *)(a1 + 1112);
  v5 = v1;
  v6[2] = v3;
  v6[1] = v2;
  if ( (_DWORD)v1 == 4 )
    return DWORD2(v5) < DWORD1(v1);
  else
    return memcmp((char *)v6 + 4, (char *)&v5 + 4, 0x10uLL) < 0;
}
