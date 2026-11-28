/*
 * XREFs of IPSecProcessClearTextPacketOnSaInbound @ 0x140265250
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     IPSecUpdateLifeTimeSa @ 0x1402755D8 (IPSecUpdateLifeTimeSa.c)
 */

__int64 __fastcall IPSecProcessClearTextPacketOnSaInbound(__int64 a1)
{
  return IPSecUpdateLifeTimeSa(0LL, a1);
}
