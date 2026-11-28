/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1400A3950
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1400A374C (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1400A3860 (TcpContinueProbeTcbSend.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1400A5630 (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  int v1; // r9d
  unsigned int v3; // r11d
  unsigned int v4; // edx
  unsigned int v5; // r11d
  unsigned int v6; // ecx
  unsigned __int8 v7; // di
  unsigned int v8; // ebx
  int v9; // r11d
  int v11; // edx
  int v12; // ecx

  v1 = *(_DWORD *)(a1 + 112);
  if ( v1 < 4 )
  {
    v5 = *(unsigned __int16 *)(a1 + 780) << *(_BYTE *)(a1 + 752);
  }
  else
  {
    v3 = *(unsigned __int16 *)(a1 + 778);
    v4 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
    if ( v3 <= v4 )
      v3 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
    v5 = v3 << *(_BYTE *)(a1 + 752);
    if ( v4 + 56 > v5 )
      v5 = v4 + 56;
  }
  v6 = *(_DWORD *)(a1 + 772);
  if ( v6 - 1 > 0xFFFFFFFD || (v11 = *(_DWORD *)(a1 + 748), v6 >= v11 + v5) )
  {
    if ( v1 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
    {
      v12 = *(_DWORD *)(a1 + 748);
      if ( v12 + v5 > 0x5208 )
        v5 = 21000 - v12;
    }
  }
  else
  {
    v5 = v6 - v11;
  }
  v7 = *(_BYTE *)(a1 + 753);
  v8 = 60000;
  if ( v5 > 0xEA60 )
    v5 = 60000;
  if ( v7 <= (unsigned __int8)TcpComputeLogarithm(0xEA60 / v5, 0xEA60 % v5) )
    return (unsigned int)(v9 << v7);
  return v8;
}
