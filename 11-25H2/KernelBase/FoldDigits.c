/*
 * XREFs of FoldDigits @ 0x1800F5894
 * Callers:
 *     FoldStringW @ 0x1800F53B0 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetAsciiDigit @ 0x1800F5988 (GetAsciiDigit.c)
 */

__int64 __fastcall FoldDigits(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  int v6; // r10d
  int v8; // r11d
  unsigned int v9; // edi
  __int64 v10; // rsi
  unsigned __int16 *v11; // r15
  __int64 i; // rbx
  int v13; // edx
  __int16 AsciiDigit; // ax
  DWORD v16; // ecx
  unsigned __int16 v17; // r8
  BOOL v18; // ecx
  int v19; // eax

  v4 = a4;
  v6 = a2;
  if ( a4 <= 0 )
    return (unsigned int)a2;
  if ( a2 < 0 )
  {
    v16 = 87;
LABEL_18:
    SetLastError_0(v16);
    return 0LL;
  }
  if ( a2 > a4 )
  {
    v16 = 122;
    goto LABEL_18;
  }
  v8 = 0;
  v9 = 0;
  if ( a2 > 0 )
  {
    v10 = 0LL;
    v11 = (unsigned __int16 *)(a1 + 2);
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v4 )
        return v9;
      v13 = *(unsigned __int16 *)(a1 + 2 * v10);
      if ( (unsigned __int16)v13 >= 0xDC00u )
      {
        if ( (unsigned __int16)v13 <= 0xDFFFu )
          goto LABEL_14;
        goto LABEL_9;
      }
      if ( (unsigned __int16)v13 >= 0xD800u )
        break;
LABEL_9:
      AsciiDigit = GetAsciiDigit(qword_1803AED10);
LABEL_10:
      *(_WORD *)(a3 + 2 * i) = AsciiDigit;
LABEL_11:
      ++v11;
      ++v8;
      ++v10;
      ++v9;
      if ( v8 >= v6 )
        return v9;
    }
    if ( v8 >= v6 + 1 || (v17 = *v11, (unsigned __int16)(*v11 + 9216) > 0x3FFu) )
    {
LABEL_14:
      *(_WORD *)(a3 + 2 * i) = v13;
      goto LABEL_11;
    }
    switch ( v13 )
    {
      case 55296:
        if ( (unsigned __int16)(v17 + 8953) > 8u && (unsigned __int16)(v17 + 8416) > 1u )
        {
LABEL_31:
          v19 = v8 + 1;
LABEL_32:
          *(_WORD *)(a3 + 2 * i) = v13;
          if ( v19 >= v6 || (int)(v9 + 1) >= (int)v4 )
            goto LABEL_11;
          ++v11;
          v8 = v19;
          AsciiDigit = *(_WORD *)(a1 + 2 * (v10 + 1));
          ++i;
          ++v10;
          ++v9;
          goto LABEL_10;
        }
        break;
      case 55297:
        if ( (unsigned __int16)(v17 + 9056) > 9u )
        {
          v18 = 0;
          goto LABEL_27;
        }
        break;
      case 55349:
        v18 = v17 >= 0xDFCEu;
LABEL_27:
        v19 = v8 + 1;
        if ( !v18 )
          goto LABEL_32;
        goto LABEL_36;
      default:
        goto LABEL_31;
    }
    v19 = v8 + 1;
LABEL_36:
    if ( v19 >= v6 )
      goto LABEL_11;
    ++v10;
    ++v11;
    goto LABEL_9;
  }
  return v9;
}
