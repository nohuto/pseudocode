/*
 * XREFs of IPSecGetAssociatedOutboundSa
 * Callers:
 *     IPSecDeleteSaPair
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecUnPendPacket
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedOutboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    return *(_QWORD *)(a1 + 8);
  }
  return a1;
}
