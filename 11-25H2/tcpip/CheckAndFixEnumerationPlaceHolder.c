/*
 * XREFs of CheckAndFixEnumerationPlaceHolder @ 0x1400E21F0
 * Callers:
 *     InetReplacePortEndpoint @ 0x1400E20E8 (InetReplacePortEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x14014855C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014881C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014940C (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156348 (UdpEnumerateEndpoints_scrap.c)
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
