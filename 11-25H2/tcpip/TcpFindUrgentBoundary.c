/*
 * XREFs of TcpFindUrgentBoundary @ 0x1401417B8
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400A3D80 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130F54 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFindUrgentBoundary(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // ecx

  if ( a3 )
  {
    v3 = *(_DWORD *)(a1 + 536);
    if ( (int)(v3 - a2) > 0 && (int)(a3 + a2 - *(_DWORD *)(a1 + 532)) > 0 )
    {
      v4 = *(_DWORD *)(a1 + 532);
      if ( (int)(a2 - v4) < 0 )
      {
        return v4;
      }
      else if ( (int)(a3 + a2 - v3) > 0 )
      {
        return v3;
      }
    }
  }
  return a2;
}
