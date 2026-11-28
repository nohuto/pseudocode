/*
 * XREFs of IPSecIsOutboundContextIPsecLsoOffloaded @ 0x14027D784
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x14013FE5C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextIPsecLsoOffloaded(_DWORD *a1)
{
  return *a1 & 0x1000;
}
