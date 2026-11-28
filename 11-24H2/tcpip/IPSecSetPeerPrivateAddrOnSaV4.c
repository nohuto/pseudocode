/*
 * XREFs of IPSecSetPeerPrivateAddrOnSaV4 @ 0x14026D3C8
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189F2C (IPSecUpdateLarvalInboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetPeerPrivateAddrOnSaV4(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1128) = a2;
}
