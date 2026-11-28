/*
 * XREFs of INETADDR_SETANY @ 0x1400E7B20
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014927C (TcpEnumerateListeners_scrap.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x14016AE70 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall INETADDR_SETANY(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 2) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  if ( *(_WORD *)a1 == 23 )
  {
    *(_WORD *)a1 = 23;
    *(_OWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    result = 0LL;
    *(_WORD *)a1 = 2;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
