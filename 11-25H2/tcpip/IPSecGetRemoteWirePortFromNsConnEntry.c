/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x140264964
 * Callers:
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E616C (IPsecGetNattWireRemotePortOutbound.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x140141E24 (IPsecGetNattWireRemotePortInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
