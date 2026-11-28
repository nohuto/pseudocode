/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x140111D48
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1402750E0 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
