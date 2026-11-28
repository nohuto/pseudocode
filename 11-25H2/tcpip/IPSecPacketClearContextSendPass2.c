/*
 * XREFs of IPSecPacketClearContextSendPass2 @ 0x1401877D0
 * Callers:
 *     IPSecClearTunnelSendInjectionContext @ 0x14026AA10 (IPSecClearTunnelSendInjectionContext.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextSendPass2(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x200000u;
  return result;
}
