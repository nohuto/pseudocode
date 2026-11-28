/*
 * XREFs of TcpCacheAfOptions @ 0x1400A8C40
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCacheAfOptions(__int64 a1, __int64 a2)
{
  char v3; // dl
  char v4; // r8
  int v5; // r10d
  char v6; // dl
  char v7; // dl
  int v8; // eax

  v3 = *(_BYTE *)(a1 + 795);
  if ( (v3 & 4) == 0 )
    *(_BYTE *)(a1 + 795) = v3 & 0xFD | (*(_BYTE *)(a2 + 156) != 0 ? 2 : 0);
  v4 = *(_BYTE *)(a1 + 793);
  if ( (v4 & 2) == 0 )
  {
    v5 = *(unsigned __int8 *)(a2 + 185);
    if ( v5 == 2 )
    {
      v4 = v4 & 0xF3 | 8;
LABEL_6:
      *(_BYTE *)(a1 + 793) = v4;
      goto LABEL_7;
    }
    if ( !*(_BYTE *)(a2 + 185) )
    {
      v4 &= ~4u;
      goto LABEL_6;
    }
    if ( v5 == 1 )
    {
      v4 |= 4u;
      goto LABEL_6;
    }
  }
LABEL_7:
  v6 = *(_BYTE *)(a1 + 792);
  if ( (v6 & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 764) = *(_DWORD *)(a2 + 164);
    *(_DWORD *)(a1 + 768) = *(_DWORD *)(a2 + 168);
  }
  if ( (v6 & 0x20) == 0 )
    *(_BYTE *)(a1 + 793) = v4 & 0x7F | (*(_BYTE *)(a2 + 157) != 0 ? 0x80 : 0);
  v7 = *(_BYTE *)(a1 + 798);
  *(_BYTE *)(a1 + 788) = *(_BYTE *)(a2 + 163);
  v8 = TcpPacingRate;
  if ( TcpPacingRate )
  {
    *(_BYTE *)(a1 + 798) = v7 & 0xF8 | 4;
    *(_DWORD *)(a1 + 504) = v8;
  }
  else
  {
    LOBYTE(v8) = v7 ^ (*(_BYTE *)(a2 + 200) ^ v7) & 7;
    *(_BYTE *)(a1 + 798) = v8;
  }
  if ( *(_BYTE *)(a2 + 224) )
  {
    LOWORD(v8) = *(_WORD *)(a2 + 208);
    *(_WORD *)(a1 + 780) = v8;
  }
  if ( !*(_BYTE *)(a2 + 219) )
    *(_BYTE *)(a1 + 797) &= ~0x10u;
  return v8;
}
