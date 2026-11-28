/*
 * XREFs of TcpInitializeOptions @ 0x1400F2E90
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpInitializeOptions(_BYTE *a1, __int64 a2)
{
  char v4; // al
  char v5; // al
  char v6; // cl
  char v7; // al
  char v8; // al
  char v9; // dl
  char result; // al
  char v11; // cl

  *(_BYTE *)(a2 + 34) |= 2u;
  *(_DWORD *)a2 = TcpRcvBufDefault;
  v4 = *(_BYTE *)(a2 + 35);
  *(_DWORD *)(a2 + 8) = 1000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_BYTE *)(a2 + 35) = v4 & 0xF9 | 2;
  v5 = *(_BYTE *)(a2 + 33);
  *(_BYTE *)(a2 + 31) = 10;
  v6 = TcpSackEnabled ^ v5;
  *(_WORD *)(a2 + 27) = 1282;
  *(_WORD *)(a2 + 24) = 200;
  *(_BYTE *)(a2 + 33) = v5 ^ v6 & 1;
  *(_DWORD *)(a2 + 18) = 65536300;
  *(_BYTE *)(a2 + 29) = a1[218];
  v7 = *(_BYTE *)(a2 + 36);
  *(_BYTE *)(a2 + 26) = 0;
  *(_BYTE *)(a2 + 36) = v7 & 7 | 0x40;
  v8 = *(_BYTE *)(a2 + 38) & 0xF8;
  *(_BYTE *)(a2 + 38) = v8;
  v9 = v8 ^ (v8 ^ (8 * a1[222])) & 8;
  result = *(_BYTE *)(a2 + 37);
  *(_BYTE *)(a2 + 38) = v9;
  v11 = result ^ (32 * a1[220]);
  *(_BYTE *)(a2 + 38) = v9 & 0xBF;
  *(_BYTE *)(a2 + 37) = result ^ v11 & 0x20;
  return result;
}
