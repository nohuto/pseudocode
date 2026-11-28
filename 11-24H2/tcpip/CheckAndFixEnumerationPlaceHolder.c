/*
 * XREFs of CheckAndFixEnumerationPlaceHolder @ 0x1400E2900
 * Callers:
 *     InetReplacePortEndpoint @ 0x1400E27FC (InetReplacePortEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014927C (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156568 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndFixEnumerationPlaceHolder(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    if ( (result & 3) == 0 )
    {
      result &= 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(result + 24) = a1;
    }
  }
  return result;
}
