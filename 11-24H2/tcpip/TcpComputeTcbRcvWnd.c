/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1400ABEE0
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400AB69C (TcpTcbKeepAliveSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1400ABE60 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rax
  __int64 v3; // r10
  unsigned int v4; // r9d
  unsigned int v5; // edx
  unsigned int v6; // r10d
  unsigned int v7; // edi
  _DWORD *v8; // r10
  int v9; // r8d
  unsigned int v10; // ebx
  unsigned int v11; // r11d
  unsigned int v12; // eax

  v1 = *(_DWORD *)(a1 + 120);
  if ( (v1 & 0x400) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 656);
    if ( v2 )
      v3 = *(_QWORD *)(v2 + 24);
    else
      LODWORD(v3) = 0;
    v4 = *(_DWORD *)(a1 + 760) - *(_DWORD *)(a1 + 576) - v3;
    v5 = *(_DWORD *)(a1 + 760) >> 1;
    v6 = *(_DWORD *)(a1 + 544);
    v7 = v6;
    if ( v5 >= *(_DWORD *)(a1 + 176) )
      v5 = *(_DWORD *)(a1 + 176);
    if ( (int)(v4 - v6) >= (int)v5 )
    {
      *(_DWORD *)(a1 + 544) = v4;
      v6 = v4;
      v7 = v4;
    }
    *(_DWORD *)(a1 + 120) = v1 & 0xFFFFFBFF;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 544);
    v7 = v6;
  }
  if ( (*(_BYTE *)(a1 + 798) & 0x20) == 0 )
    return v6;
  v8 = *(_DWORD **)(a1 + 376);
  v9 = v8[23];
  v10 = v8[27];
  if ( v9 + v10 <= v8[28] )
    v10 = v8[28] - v9;
  v11 = 2 * *(unsigned __int16 *)(a1 + 174);
  v8[28] = v10;
  v12 = v11;
  v8[23] = 0;
  if ( v11 <= v10 )
    v12 = v10;
  if ( v12 < v7 )
  {
    if ( v11 > v10 )
      v10 = v11;
  }
  else
  {
    v10 = v7;
  }
  *(_DWORD *)(a1 + 544) = v10;
  return v10;
}
