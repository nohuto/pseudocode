/*
 * XREFs of CcmClientTimeout @ 0x1401107D0
 * Callers:
 *     TcpRtoTimeout @ 0x1400B7620 (TcpRtoTimeout.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1400AD4E0 (LedbatEtwEvent.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x1401108EC (TcpTcbEcnProcessCwndReduction.c)
 *     CubicTimeout @ 0x14011090C (CubicTimeout.c)
 */

void __fastcall CcmClientTimeout(__int64 a1)
{
  unsigned int *v2; // rdi
  unsigned int v3; // esi
  int v4; // edx
  unsigned int v5; // r9d
  __int16 *v6; // rcx
  int v7; // eax
  unsigned int v8; // edx
  int v9; // ecx

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
    return;
  v2 = (unsigned int *)(a1 + 196);
  v3 = *(_DWORD *)(a1 + 196);
  switch ( *(_BYTE *)(a1 + 792) & 7 )
  {
    case 1:
    case 2:
      goto LABEL_3;
    case 3:
      v8 = *(_DWORD *)(a1 + 176);
      *v2 = v8;
      v9 = 2 * v8;
      if ( 2 * v8 <= v3 >> 1 )
        v9 = v3 >> 1;
      *(_DWORD *)(a1 + 200) = v9;
      break;
    case 4:
      v5 = *(_DWORD *)(a1 + 176);
      v6 = (__int16 *)(a1 + 208);
      *v2 = v5;
      v7 = 2 * v5;
      if ( 2 * v5 <= v3 >> 1 )
        v7 = v3 >> 1;
      *(_DWORD *)(a1 + 200) = v7;
      LedbatEtwEvent(v6, 7, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      break;
    case 5:
LABEL_3:
      CubicTimeout(a1 + 208, v2, a1 + 200, *(unsigned int *)(a1 + 176));
      break;
  }
  if ( *v2 <= v3 )
  {
    v4 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)(a1 + 136) != v4 )
      --v4;
    *(_DWORD *)(a1 + 820) = v4;
    TcpTcbEcnProcessCwndReduction(a1);
  }
}
