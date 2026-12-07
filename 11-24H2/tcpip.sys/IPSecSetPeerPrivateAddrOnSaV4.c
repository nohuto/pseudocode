/*
 * XREFs of IPSecSetPeerPrivateAddrOnSaV4
 * Callers:
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetPeerPrivateAddrOnSaV4(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1128) = a2;
}
