/*
 * XREFs of FoldDigits @ 0x1800F716C
 * Callers:
 *     FoldStringW @ 0x1800F6CA0 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetAsciiDigit @ 0x1800F7244 (GetAsciiDigit.c)
 */

__int64 __fastcall FoldDigits(__int64 a1, int a2, __int64 a3, int a4)
{
  int v8; // r11d
  int v9; // edi
  int v10; // r15d
  __int64 v11; // rdx
  __int16 AsciiDigit; // ax
  DWORD v14; // ecx
  __int64 v15; // r10
  unsigned __int16 v16; // r8
  int v17; // r9d
  bool v18; // cc
  __int64 v19; // rcx

  if ( a4 <= 0 )
    return (unsigned int)a2;
  if ( a2 < 0 )
  {
    v14 = 87;
LABEL_17:
    SetLastError_0(v14);
    return 0LL;
  }
  if ( a2 > a4 )
  {
    v14 = 122;
    goto LABEL_17;
  }
  v8 = 0;
  if ( a2 > 0 )
  {
    v9 = 0;
    v10 = a2 + 1;
    while ( 1 )
    {
      if ( v8 >= a4 )
        return (unsigned int)v8;
      v11 = *(unsigned __int16 *)(a1 + 2LL * v9);
      if ( (unsigned __int16)v11 >= 0xDC00u )
        break;
      if ( (unsigned __int16)v11 < 0xD800u )
        goto LABEL_9;
      if ( v9 >= v10 )
        goto LABEL_13;
      v15 = v9;
      v16 = *(_WORD *)(a1 + 2LL * v9 + 2);
      if ( (unsigned __int16)(v16 + 9216) > 0x3FFu )
        goto LABEL_13;
      v17 = v9 + 1;
      if ( (_DWORD)v11 == 55296 )
      {
        if ( (unsigned __int16)(v16 + 8953) > 8u && (unsigned __int16)(v16 + 8416) > 1u )
          goto LABEL_30;
      }
      else
      {
        if ( (_DWORD)v11 == 55297 )
        {
          v18 = (unsigned __int16)(v16 + 9056) <= 9u;
        }
        else
        {
          if ( (_DWORD)v11 != 55349 )
            goto LABEL_30;
          v18 = (unsigned __int16)(v16 + 8242) <= 0x31u;
        }
        if ( !v18 )
        {
LABEL_30:
          v19 = v8;
          *(_WORD *)(a3 + 2LL * v8) = v11;
          if ( v17 < a2 && v8 + 1 < a4 )
          {
            ++v8;
            ++v9;
            *(_WORD *)(a3 + 2 * v19 + 2) = *(_WORD *)(a1 + 2 * v15 + 2);
          }
          goto LABEL_10;
        }
      }
      if ( v17 < a2 )
      {
        ++v9;
        LOWORD(v11) = GetAsciiDigit(qword_1803AFCB0, v16);
LABEL_13:
        *(_WORD *)(a3 + 2LL * v8) = v11;
      }
LABEL_10:
      ++v9;
      ++v8;
      if ( v9 >= a2 )
        return (unsigned int)v8;
    }
    if ( (unsigned __int16)v11 <= 0xDFFFu )
      goto LABEL_13;
LABEL_9:
    AsciiDigit = GetAsciiDigit(qword_1803AFCB0, v11);
    *(_WORD *)(a3 + 2LL * v8) = AsciiDigit;
    goto LABEL_10;
  }
  return (unsigned int)v8;
}
