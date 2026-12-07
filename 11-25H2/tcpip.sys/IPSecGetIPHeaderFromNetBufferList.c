/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList
 * Callers:
 *     IppPacketizeDatagrams
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IPsecReceiveSecureNbl
 * Callees:
 *     IPSecGetIPHeaderFromNetBuffer
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1, void *a2, int a3)
{
  return IPSecGetIPHeaderFromNetBuffer(*(_NET_BUFFER **)(a1 + 8), a2, a3);
}
