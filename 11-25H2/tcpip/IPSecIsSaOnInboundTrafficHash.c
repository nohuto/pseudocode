/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x140264AF4
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140140FD0 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
