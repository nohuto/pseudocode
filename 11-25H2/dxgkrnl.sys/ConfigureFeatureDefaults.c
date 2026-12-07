/*
 * XREFs of ConfigureFeatureDefaults
 * Callers:
 *     ConfigureFeature
 * Callees:
 *     <none>
 */

char __fastcall ConfigureFeatureDefaults(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char v5; // al
  char v6; // cl
  int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // edx
  char v10; // cl
  unsigned int v11; // edx
  unsigned int v12; // edx
  __int16 v13; // cx
  unsigned int v14; // edx

  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 4) = 0;
  *(_WORD *)a4 = *(_WORD *)a3;
  *(_WORD *)(a4 + 2) = *(_WORD *)(a3 + 2);
  v5 = *(_BYTE *)(a4 + 4) & 0xFD;
  *(_BYTE *)(a4 + 4) = v5;
  v6 = v5 ^ (v5 ^ (*(_BYTE *)(a3 + 4) >> 1)) & 1;
  LOBYTE(v7) = 12;
  *(_BYTE *)(a4 + 4) = v6;
  if ( a2 <= 0x3000000C )
  {
    if ( a2 != 805306380 )
    {
      if ( a2 )
      {
        v8 = a2 - 805306376;
        if ( !v8 )
        {
          LOWORD(v7) = (*(_DWORD *)(a1 + 968) & 2) != 0 ? 5 : 8;
          *(_WORD *)(a4 + 2) = v7;
          return v7;
        }
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 - 1 <= 1 )
          {
            v7 = *(_DWORD *)(a1 + 968);
            if ( (v7 & 2) != 0 )
            {
              *(_WORD *)(a4 + 2) = 6;
              *(_BYTE *)(a4 + 4) = v6 & 0xFE;
            }
          }
          return v7;
        }
        v7 = *(_DWORD *)(a1 + 968);
        if ( (v7 & 2) != 0 )
        {
          return v7;
        }
        v10 = v6 & 0xFE;
      }
      else
      {
        LOBYTE(v7) = dword_14016CEB8 != 1;
        v10 = (dword_14016CEB8 != 1) | v6 & 0xFE;
      }
      *(_BYTE *)(a4 + 4) = v10;
      return v7;
    }
    LOBYTE(v7) = ~(unsigned __int8)(*(_DWORD *)(a1 + 968) >> 1);
LABEL_29:
    LOBYTE(v7) = v6 ^ (v6 ^ v7) & 1;
    *(_BYTE *)(a4 + 4) = v7;
    return v7;
  }
  v11 = a2 - 805306381;
  if ( !v11 )
  {
    v7 = *(_DWORD *)(a1 + 968) >> 1;
    goto LABEL_29;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v7 = *(_DWORD *)(a1 + 968);
    if ( (v7 & 2) != 0 )
    {
      *(_WORD *)a4 = 9;
      v13 = 10;
    }
    else
    {
      v13 = 5;
    }
LABEL_27:
    *(_WORD *)(a4 + 2) = v13;
    return v7;
  }
  v13 = 5;
  v14 = v12 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      return v7;
    }
  }
  else if ( (*(_DWORD *)(a1 + 968) & 2) == 0 )
  {
    *(_WORD *)(a4 + 2) = 5;
  }
  v7 = *(_DWORD *)(a1 + 968);
  if ( (v7 & 2) != 0 )
  {
    goto LABEL_27;
  }
  return v7;
}
