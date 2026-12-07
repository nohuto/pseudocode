/*
 * XREFs of IPSecPacketClearContextRcvPass1
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1
 *     IPSecNlReceiveDeTunneledDatagram
 * Callees:
 *     IpSecGetSecurityContext
 */

_DWORD *__fastcall IPSecPacketClearContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x400000u;
  return result;
}
