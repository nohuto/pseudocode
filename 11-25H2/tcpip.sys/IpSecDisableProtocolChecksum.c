/*
 * XREFs of IpSecDisableProtocolChecksum
 * Callers:
 *     IPSecSignalPacketCompleteInbound
 * Callees:
 *     IpSecGetSecurityContext
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
