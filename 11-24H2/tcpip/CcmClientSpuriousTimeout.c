/*
 * XREFs of CcmClientSpuriousTimeout @ 0x140116714
 * Callers:
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD0C8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x140116644 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1400AD4E0 (LedbatEtwEvent.c)
 *     CubicSpuriousTimeout @ 0x140116840 (CubicSpuriousTimeout.c)
 */

void __fastcall CcmClientSpuriousTimeout(__int64 a1, char a2)
{
  int v3; // r11d
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // r10d
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
    return;
  v3 = *(_DWORD *)(a1 + 948);
  v4 = *(_DWORD *)(a1 + 952);
  v5 = (*(_DWORD *)(a1 + 124) >> 7) & 3;
  v6 = 3 - v5;
  v7 = (*(_BYTE *)(a1 + 792) & 7) - 1;
  if ( !v7 )
    goto LABEL_3;
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_3;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( a2 )
      {
        *(_DWORD *)(a1 + 200) = v3;
        *(_DWORD *)(a1 + 196) = v4;
      }
      else if ( v6 > 1 )
      {
        *(_DWORD *)(a1 + 196) = 3 * *(_DWORD *)(a1 + 176);
      }
      LedbatEtwEvent((__int16 *)(a1 + 208), 9, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      return;
    }
    if ( v10 != 1 )
      return;
LABEL_3:
    CubicSpuriousTimeout(a1 + 208, a1 + 196, a1 + 200, *(_DWORD *)(a1 + 176), a2, v3, v4, 3 - v5);
    return;
  }
  if ( a2 )
  {
    *(_DWORD *)(a1 + 200) = v3;
    *(_DWORD *)(a1 + 196) = v4;
  }
  else if ( v6 > 1 )
  {
    *(_DWORD *)(a1 + 196) = 3 * *(_DWORD *)(a1 + 176);
  }
}
