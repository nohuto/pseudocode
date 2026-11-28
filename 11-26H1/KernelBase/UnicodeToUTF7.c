/*
 * XREFs of UnicodeToUTF7 @ 0x18008D780
 * Callers:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall UnicodeToUTF7(_WORD *a1, int a2, __int64 a3, int a4)
{
  int v4; // r14d
  unsigned int v5; // ebx
  int v6; // r11d
  signed int v7; // r10d
  int v10; // eax
  int v11; // ebp
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rsi
  char v16; // cl
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v10 = a2;
    v11 = a2--;
    if ( !v10 || a4 && v7 >= a4 )
      goto LABEL_15;
    if ( *a1 > 0x7Fu || fShiftChar[(unsigned __int16)*a1] )
    {
      v16 = 16 - v6;
      v6 += 16;
      v5 |= (unsigned __int16)*a1 << v16;
      if ( !v4 )
      {
        if ( a4 )
          *(_BYTE *)(a3 + v7) = 43;
        ++v7;
        v4 = 1;
      }
      while ( v6 >= 6 )
      {
        if ( a4 )
        {
          if ( v7 >= a4 )
            goto LABEL_14;
          *(_BYTE *)(a3 + v7) = cBase64[v5 >> 26];
        }
        ++v7;
        v5 <<= 6;
        v6 -= 6;
      }
      goto LABEL_12;
    }
    if ( !v4 )
      goto LABEL_8;
    v4 = 0;
    if ( v6 )
    {
      if ( a4 )
      {
        if ( v7 + 1 >= a4 )
        {
          a2 = v11;
          goto LABEL_37;
        }
        *(_BYTE *)(a3 + v7) = cBase64[v5 >> 26];
        *(_BYTE *)(a3 + v7 + 1) = 45;
      }
      v5 = 0;
      v6 = 0;
      v7 += 2;
LABEL_8:
      if ( !a4 )
        goto LABEL_23;
      v12 = v7;
      goto LABEL_10;
    }
    v12 = v7 + 1;
    if ( !a4 )
    {
      ++v7;
LABEL_23:
      if ( *a1 == 43 )
        v7 += 2;
      else
        ++v7;
      goto LABEL_12;
    }
    v18 = v7++;
    *(_BYTE *)(a3 + v18) = 45;
LABEL_10:
    if ( v7 >= a4 )
      goto LABEL_14;
    v13 = v7;
    v14 = v7++;
    *(_BYTE *)(a3 + v13) = *(_BYTE *)a1;
    if ( *a1 == 43 )
      break;
LABEL_12:
    ++a1;
  }
  if ( v7 < a4 )
  {
    *(_BYTE *)(a3 + v14 + 1) = 45;
    v7 = v12 + 2;
    goto LABEL_12;
  }
LABEL_14:
  a2 = v11;
LABEL_15:
  if ( !v4 )
  {
    if ( a4 )
      goto LABEL_37;
    return (unsigned int)v7;
  }
  if ( v6 )
  {
    if ( !a4 )
    {
      v7 += 2;
      return (unsigned int)v7;
    }
    if ( v7 + 1 < a4 )
    {
      v17 = v7;
      v7 += 2;
      *(_BYTE *)(v17 + a3) = cBase64[v5 >> 26];
      *(_BYTE *)(v17 + a3 + 1) = 45;
      goto LABEL_37;
    }
LABEL_50:
    ++a2;
  }
  else
  {
    if ( !a4 )
      return (unsigned int)++v7;
    if ( v7 >= a4 )
      goto LABEL_50;
    v19 = v7++;
    *(_BYTE *)(v19 + a3) = 45;
  }
LABEL_37:
  if ( a2 < 0 )
    return (unsigned int)v7;
  SetLastError_0(0x7Au);
  return 0LL;
}
