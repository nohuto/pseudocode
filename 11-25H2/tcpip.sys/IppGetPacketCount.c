/*
 * XREFs of IppGetPacketCount
 * Callers:
 *     IppDiscardSendPackets
 *     IppDispatchSendPacketHelper
 *     IppForwardPackets
 *     IppForwardPacketsPostInspection
 *     IppInspectInjectForward
 *     IppLogSendDatagramsDiscard
 *     IppPacketizeDatagrams
 *     IppSendDatagramsCommon
 *     Ipv4pFragmentPacketHelper
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 8);
  if ( *(_DWORD *)(a1 + 160) || *(_DWORD *)(a1 + 320) )
  {
    return IppGetSegmentationOffloadPacketCount(a1);
  }
  for ( result = 0LL; v1; result = (unsigned int)(result + 1) )
  {
    v1 = (_QWORD *)*v1;
  }
  return result;
}
