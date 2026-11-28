/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x140142164
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1402765FC (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
