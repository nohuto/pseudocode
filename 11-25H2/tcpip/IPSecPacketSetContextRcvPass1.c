/*
 * XREFs of IPSecPacketSetContextRcvPass1 @ 0x140113518
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1402750E0 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketSetContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x400000u;
  return result;
}
