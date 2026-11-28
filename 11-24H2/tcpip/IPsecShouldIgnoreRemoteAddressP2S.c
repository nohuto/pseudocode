/*
 * XREFs of IPsecShouldIgnoreRemoteAddressP2S @ 0x14018ADEC
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPsecIsPointToSiteTunnelPolicy @ 0x14018ADC4 (IPsecIsPointToSiteTunnelPolicy.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IPsecShouldIgnoreRemoteAddressP2S(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ecx
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-19h]
  __m256i v6; // [rsp+30h] [rbp-9h]
  __int128 v7; // [rsp+50h] [rbp+17h]

  v1 = *(_QWORD *)(a1 + 72);
  v5 = *(_OWORD *)(v1 + 16);
  v6 = *(__m256i *)(v1 + 32);
  v7 = *(_OWORD *)(v1 + 64);
  if ( !(unsigned int)IPsecIsPointToSiteTunnelPolicy(a1) || DWORD2(v7) )
    return 0;
  v2 = 1;
  if ( (_DWORD)v5 || v6.m256i_i32[1] )
  {
    if ( (_DWORD)v5 != 1 )
      return 0;
    v3 = *(__int64 *)((char *)v6.m256i_i64 + 4);
    if ( !*(__int64 *)((char *)v6.m256i_i64 + 4) )
      v3 = *(__int64 *)((char *)&v6.m256i_i64[1] + 4);
    if ( v3 )
      return 0;
  }
  return v2;
}
