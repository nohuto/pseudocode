/*
 * XREFs of IppGetPacketCount @ 0x140002C30
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     IppForwardPacketsPostInspection @ 0x140052480 (IppForwardPacketsPostInspection.c)
 *     IppForwardPackets @ 0x1400529A0 (IppForwardPackets.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     IppLogSendDatagramsDiscard @ 0x1400D0198 (IppLogSendDatagramsDiscard.c)
 *     IppDiscardSendPackets @ 0x1400ED63C (IppDiscardSendPackets.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140002C70 (IppGetSegmentationOffloadPacketCount.c)
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 8);
  if ( *(_DWORD *)(a1 + 160) || *(_DWORD *)(a1 + 320) )
    return IppGetSegmentationOffloadPacketCount(a1, v1);
  for ( result = 0LL; v1; result = (unsigned int)(result + 1) )
    v1 = (_QWORD *)*v1;
  return result;
}
