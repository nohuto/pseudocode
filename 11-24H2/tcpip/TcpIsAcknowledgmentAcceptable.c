/*
 * XREFs of TcpIsAcknowledgmentAcceptable @ 0x1400A30F0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpIsAcknowledgmentAcceptable(__int64 a1, int a2, int a3)
{
  int v3; // r10d
  unsigned int v4; // eax

  v3 = *(_DWORD *)(a1 + 144);
  if ( a2 == v3 )
    return 1;
  if ( !*(_QWORD *)(a1 + 448) && (TcpThFlags[*(int *)(a1 + 112)] & 3) == 0 )
  {
    v4 = 1000;
    if ( 2 * (*(_DWORD *)(a1 + 712) / 0x1F40u) > 0x3E8 )
      v4 = 2 * (*(_DWORD *)(a1 + 712) / 0x1F40u);
    if ( a3 - *(_DWORD *)(a1 + 464) >= v4 )
      return 0;
  }
  return a2 - v3 <= 0 && a2 + 2 * *(_DWORD *)(a1 + 164) - *(_DWORD *)(a1 + 136) >= 0;
}
