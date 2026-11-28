/*
 * XREFs of IPsecArePeerTokensIdentical @ 0x14027C9D8
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1401105B4 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2) == 0;
}
