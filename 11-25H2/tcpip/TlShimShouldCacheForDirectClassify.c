/*
 * XREFs of TlShimShouldCacheForDirectClassify @ 0x1400731B0
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x140072948 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012E298 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     <none>
 */

bool __fastcall TlShimShouldCacheForDirectClassify(int a1, int a2, int a3)
{
  return a1 != 1 && a1 != 58 && (unsigned int)(a2 - 3) > 1 && (unsigned int)(a3 - 3) > 1;
}
