/*
 * XREFs of CheckAndFixEnumerationPlaceHolder
 * Callers:
 *     InetReplacePortEndpoint
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateListeners_scrap
 *     UdpEnumerateEndpoints_scrap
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
