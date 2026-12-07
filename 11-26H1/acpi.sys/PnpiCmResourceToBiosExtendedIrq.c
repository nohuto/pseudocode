/*
 * XREFs of PnpiCmResourceToBiosExtendedIrq
 * Callers:
 *     PnpCmResourcesToBiosResources
 * Callees:
 *     ACPIInternalInterruptPolarityCacheGetPolarity
 */

__int64 __fastcall PnpiCmResourceToBiosExtendedIrq(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  unsigned int i; // r8d
  __int64 v7; // rdi
  char Polarity; // al
  char v9; // r8
  __int16 v10; // cx
  char v11; // dl
  char v12; // r8
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = 0;
  v5 = 0;
  for ( i = 0; i < *(_DWORD *)(a3 + 16); ++i )
  {
    v7 = 5LL * i;
    if ( *(_BYTE *)(a3 + 20LL * i + 20) == 2 )
    {
      *(_DWORD *)(a2 + 5) = *(unsigned __int16 *)(a3 + 20LL * i + 24);
      *(_BYTE *)(a2 + 3) = 0;
      Polarity = ACPIInternalInterruptPolarityCacheGetPolarity(
                   *(_QWORD *)(a1 + 784),
                   *(_DWORD *)(a3 + 20LL * i + 28),
                   &v14);
      v9 = *(_BYTE *)(a2 + 3);
      v10 = *(_WORD *)(a3 + 4 * v7 + 22) & 1;
      if ( Polarity )
      {
        if ( v10 )
        {
          v9 |= 2u;
        }
        v11 = v9 | 4;
        if ( (v14 & 2) == 0 )
        {
          v11 = v9;
        }
      }
      else
      {
        if ( v10 )
        {
          v12 = v9 | 2;
        }
        else
        {
          v12 = v9 | 4;
        }
        v11 = v12;
      }
      *(_BYTE *)(a2 + 3) = v11;
      if ( *(_BYTE *)(a3 + 4 * v7 + 21) == 3 )
      {
        v11 |= 8u;
      }
      v5 = 1;
      *(_BYTE *)(a2 + 3) = v11 | 1;
      *(_BYTE *)(a3 + 4 * v7 + 20) = 0;
      return v5 == 0 ? 0xC0000001 : 0;
    }
  }
  return v5 == 0 ? 0xC0000001 : 0;
}
