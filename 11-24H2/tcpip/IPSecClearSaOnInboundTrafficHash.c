/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x140265D30
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140140E40 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
