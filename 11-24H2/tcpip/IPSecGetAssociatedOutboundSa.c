/*
 * XREFs of IPSecGetAssociatedOutboundSa @ 0x1402662D4
 * Callers:
 *     IPSecDeleteSaPair @ 0x140265E0C (IPSecDeleteSaPair.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x14026F684 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedOutboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
