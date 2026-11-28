/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList @ 0x140264308
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IPsecReceiveSecureNbl @ 0x140188C10 (IPsecReceiveSecureNbl.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x140265350 (IPsecGetDontFragmentSettingOnFwdPath.c)
 * Callees:
 *     IPSecGetIPHeaderFromNetBuffer @ 0x140264324 (IPSecGetIPHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1)
{
  return IPSecGetIPHeaderFromNetBuffer(*(_QWORD *)(a1 + 8));
}
