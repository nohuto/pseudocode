/*
 * XREFs of UnicodeToUTF7 @ 0x18008F11C
 * Callers:
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

__int64 __fastcall UnicodeToUTF7(_WORD *a1, int a2, __int64 a3, int a4)
{
  int v4; // r14d
  unsigned int v5; // ebp
  int v6; // r11d
  signed int v7; // r10d
  int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  char v14; // cl
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rax

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v10 = a2;
    v11 = a2--;
    if ( !v10 || a4 && v7 >= a4 )
      goto LABEL_14;
    if ( *a1 > 0x7Fu || fShiftChar[(unsigned __int16)*a1] )
      break;
    if ( v4 )
    {
      v4 = 0;
      if ( !v6 )
      {
        if ( !a4 )
        {
          ++v7;
LABEL_20:
          ++v7;
          if ( *a1 != 43 )
            goto LABEL_11;
LABEL_21:
          ++v7;
          goto LABEL_11;
        }
        v18 = v7++;
        *(_BYTE *)(v18 + a3) = 45;
        goto LABEL_9;
      }
      if ( a4 )
      {
        if ( v7 + 1 >= a4 )
        {
          a2 = v11;
          goto LABEL_33;
        }
        *(_BYTE *)(v7 + a3) = cBase64[(unsigned __int64)v5 >> 26];
        *(_BYTE *)(v7 + 1 + a3) = 45;
        v7 += 2;
      }
      else
      {
        v7 += 2;
      }
      v5 = 0;
      v6 = 0;
    }
    if ( !a4 )
      goto LABEL_20;
LABEL_9:
    if ( v7 >= a4 )
      goto LABEL_13;
    v12 = v7++;
    *(_BYTE *)(v12 + a3) = *(_BYTE *)a1;
    if ( *a1 == 43 )
    {
      if ( v7 >= a4 )
        goto LABEL_13;
      *(_BYTE *)(v7 + a3) = 45;
      goto LABEL_21;
    }
LABEL_11:
    ++a1;
  }
  v14 = 16 - v6;
  v6 += 16;
  v5 |= (unsigned __int16)*a1 << v14;
  if ( !v4 )
  {
    if ( a4 )
      *(_BYTE *)(v7 + a3) = 43;
    ++v7;
    v4 = 1;
  }
  if ( v6 < 6 )
    goto LABEL_11;
  v15 = v7;
  do
  {
    if ( a4 )
    {
      if ( v15 >= a4 )
        break;
      *(_BYTE *)(v15 + a3) = cBase64[(unsigned __int64)v5 >> 26];
    }
    ++v7;
    v5 <<= 6;
    ++v15;
    v6 -= 6;
  }
  while ( v6 >= 6 );
  if ( v6 < 6 )
    goto LABEL_11;
LABEL_13:
  a2 = v11;
LABEL_14:
  if ( v4 )
  {
    if ( v6 )
    {
      if ( !a4 )
      {
        v7 += 2;
        return (unsigned int)v7;
      }
      v16 = v7 + 1;
      if ( v7 + 1 < a4 )
      {
        v17 = v7++;
        *(_BYTE *)(v17 + a3) = cBase64[(unsigned __int64)v5 >> 26];
        *(_BYTE *)(v16 + a3) = 45;
LABEL_52:
        ++v7;
        goto LABEL_33;
      }
    }
    else
    {
      if ( !a4 )
        return (unsigned int)++v7;
      if ( v7 < a4 )
      {
        *(_BYTE *)(v7 + a3) = 45;
        goto LABEL_52;
      }
    }
    ++a2;
    goto LABEL_33;
  }
  if ( !a4 )
    return (unsigned int)v7;
LABEL_33:
  if ( a2 < 0 )
    return (unsigned int)v7;
  SetLastError_0(0x7Au);
  return 0LL;
}
