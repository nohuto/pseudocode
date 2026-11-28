/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x14005C87C
 * Callers:
 *     IPsecCacheTLShimEpoch @ 0x1400E7570 (IPsecCacheTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x14005C030 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14005F234 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetSaFromOutboundContext @ 0x14027E388 (IPSecGetSaFromOutboundContext.c)
 *     IPSecGetSaFromInboundContext @ 0x14027E640 (IPSecGetSaFromInboundContext.c)
 */

__int64 __fastcall IPsecGetSAForTLShimEpoch(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 SaFromOutboundContext; // rax

  v3 = 0LL;
  if ( a3 )
  {
    if ( !(unsigned __int8)IPSecPacketIsContextSendPass2(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(a2);
  }
  else
  {
    if ( !IPSecPacketIsContextRcvPass1(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromInboundContext(a2);
  }
  v3 = SaFromOutboundContext;
  if ( SaFromOutboundContext )
    return -(__int64)(*(char *)(SaFromOutboundContext + 508) < 0) & SaFromOutboundContext;
  return v3;
}
