/*
 * XREFs of IPSecIsSaOnInboundTrafficHash
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
