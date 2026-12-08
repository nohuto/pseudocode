/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList
 * Callers:
 *     IppPacketizeDatagrams
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IPsecReceiveSecureNbl
 * Callees:
 *     IPSecGetIPHeaderFromNetBuffer
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBufferList(PNET_BUFFER_LIST a1, void *a2, int a3)
{
  return IPSecGetIPHeaderFromNetBuffer(a1->FirstNetBuffer, a2, a3);
}
