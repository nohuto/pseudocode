/*
 * XREFs of FindStringOrdinal @ 0x180095920
 * Callers:
 *     MinSortFindString @ 0x180141280 (MinSortFindString.c)
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x180148C04 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetUpperCase @ 0x180095F50 (GetUpperCase.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  __int64 v8; // rdi
  __int64 v10; // rbx
  DWORD v11; // edx
  LPCWSTR v12; // rdi
  LPCWSTR v13; // rax
  bool v14; // zf
  LPCWSTR v15; // rbx
  LPCWSTR v16; // rax
  int v17; // edi
  int result; // eax
  int v19; // r9d
  DWORD v20; // ecx
  __int64 v21; // rsi
  unsigned int v22; // r9d
  unsigned int v23; // r10d
  int i; // r9d
  int v25; // r10d
  unsigned int v26; // r11d
  unsigned int v27; // ebp
  int v28; // edi
  __int64 v29; // rsi
  int v30; // ebp
  __int16 UpperCase; // ax
  __int16 v32; // r11
  int v33; // r12d
  __int16 v34; // ax
  __int16 v35; // r11
  int v36; // r8d
  int v37; // r8d

  LODWORD(v8) = cchSource;
  SetLastError_0(0);
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_116;
  if ( !lpStringSource )
    goto LABEL_116;
  if ( !lpStringValue )
    goto LABEL_116;
  if ( (int)v8 < -1 )
    goto LABEL_116;
  LODWORD(v10) = cchValue;
  if ( cchValue < -1 )
    goto LABEL_116;
  v11 = dwFindStringOrdinalFlags | 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) != 0 )
    v11 = dwFindStringOrdinalFlags;
  if ( (v11 & ((v11 & 0xFFF00000) - 1) & 0xF00000) != 0 || (v11 & 0xFF0FFFFF) != 0 )
  {
LABEL_58:
    v20 = 1004;
LABEL_59:
    SetLastError_0(v20);
    return -1;
  }
  if ( (_DWORD)v8 == -1 )
  {
    v12 = lpStringSource;
    v13 = lpStringSource;
    if ( *lpStringSource )
    {
      do
      {
        if ( !*++v12 )
          break;
        v12 = v13 + 2;
        if ( !v13[2] )
          break;
        v12 = v13 + 3;
        if ( !v13[3] )
          break;
        v12 = v13 + 4;
        if ( !v13[4] )
          break;
        v12 = v13 + 5;
        if ( !v13[5] )
          break;
        v12 = v13 + 6;
        if ( !v13[6] )
          break;
        v12 = v13 + 7;
        if ( !v13[7] )
          break;
        v12 = v13 + 8;
        if ( !v13[8] )
          break;
        v12 = v13 + 9;
        if ( !v13[9] )
          break;
        v12 = v13 + 10;
        if ( !v13[10] )
          break;
        v12 = v13 + 11;
        if ( !v13[11] )
          break;
        v12 = v13 + 12;
        if ( !v13[12] )
          break;
        v12 = v13 + 13;
        if ( !v13[13] )
          break;
        v12 = v13 + 14;
        if ( !v13[14] )
          break;
        v12 = v13 + 15;
        if ( !v13[15] )
          break;
        v14 = v13[16] == 0;
        v12 = v13 + 16;
        v13 += 16;
      }
      while ( !v14 );
    }
    v8 = v12 - lpStringSource;
  }
  if ( cchValue == -1 )
  {
    v15 = lpStringValue;
    v16 = lpStringValue;
    if ( *lpStringValue )
    {
      do
      {
        if ( !*++v15 )
          break;
        v15 = v16 + 2;
        if ( !v16[2] )
          break;
        v15 = v16 + 3;
        if ( !v16[3] )
          break;
        v15 = v16 + 4;
        if ( !v16[4] )
          break;
        v15 = v16 + 5;
        if ( !v16[5] )
          break;
        v15 = v16 + 6;
        if ( !v16[6] )
          break;
        v15 = v16 + 7;
        if ( !v16[7] )
          break;
        v15 = v16 + 8;
        if ( !v16[8] )
          break;
        v15 = v16 + 9;
        if ( !v16[9] )
          break;
        v15 = v16 + 10;
        if ( !v16[10] )
          break;
        v15 = v16 + 11;
        if ( !v16[11] )
          break;
        v15 = v16 + 12;
        if ( !v16[12] )
          break;
        v15 = v16 + 13;
        if ( !v16[13] )
          break;
        v15 = v16 + 14;
        if ( !v16[14] )
          break;
        v15 = v16 + 15;
        if ( !v16[15] )
          break;
        v14 = v16[16] == 0;
        v15 = v16 + 16;
        v16 += 16;
      }
      while ( !v14 );
    }
    v10 = v15 - lpStringValue;
  }
  if ( !(_DWORD)v10 )
  {
    switch ( v11 )
    {
      case 0x100000u:
        return 0;
      case 0x200000u:
        return v8;
      case 0x400000u:
        return 0;
      case 0x800000u:
        return v8;
    }
LABEL_116:
    v20 = 87;
    goto LABEL_59;
  }
  if ( (int)v8 >= (int)v10 )
  {
    switch ( v11 )
    {
      case 0x400000u:
        v17 = v8 - v10;
        if ( bIgnoreCase )
        {
          for ( i = 0; i <= v17; ++i )
          {
            v25 = 0;
            if ( (int)v10 > 0 )
            {
              while ( 1 )
              {
                v26 = lpStringSource[v25 + i];
                if ( v26 >= 0x61 )
                {
                  if ( v26 > 0x7A )
                  {
                    if ( (unsigned __int16)v26 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
                      LOWORD(v26) = *(_WORD *)(xmmword_1803AFD10
                                             + 2LL
                                             * ((v26 & 0xF)
                                              + *(unsigned __int16 *)(xmmword_1803AFD10
                                                                    + 2LL
                                                                    * (((unsigned __int8)v26 >> 4)
                                                                     + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v26))))))
                                  + v26;
                  }
                  else
                  {
                    LOWORD(v26) = v26 - 32;
                  }
                }
                v27 = lpStringValue[v25];
                if ( v27 >= 0x61 )
                {
                  if ( v27 > 0x7A )
                  {
                    if ( (unsigned __int16)v27 >= 0xC0u )
                    {
                      if ( (_QWORD)xmmword_1803AFD10 )
                        LOWORD(v27) = *(_WORD *)(xmmword_1803AFD10
                                               + 2LL
                                               * ((v27 & 0xF)
                                                + *(unsigned __int16 *)(xmmword_1803AFD10
                                                                      + 2LL
                                                                      * (((unsigned __int8)v27 >> 4)
                                                                       + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v27))))))
                                    + v27;
                    }
                  }
                  else
                  {
                    LOWORD(v27) = v27 - 32;
                  }
                }
                if ( (_WORD)v26 != (_WORD)v27 )
                  break;
                if ( ++v25 >= (int)v10 )
                {
                  if ( v25 != (_DWORD)v10 )
                    break;
                  return i;
                }
              }
            }
          }
        }
        else
        {
          for ( result = 0; result <= v17; ++result )
          {
            v19 = 0;
            while ( v19 < (int)v10 )
            {
              if ( lpStringSource[v19 + result] != lpStringValue[v19] )
                break;
              if ( ++v19 == (_DWORD)v10 )
                return result;
            }
          }
        }
        return -1;
      case 0x200000u:
        v28 = v8 - v10;
        v29 = 0LL;
        if ( bIgnoreCase )
        {
          v30 = v28;
          if ( (int)v10 > 0 )
          {
            while ( 1 )
            {
              GetUpperCase(lpStringValue[v29]);
              UpperCase = GetUpperCase(lpStringSource[v30]);
              if ( UpperCase != v32 )
                break;
              ++v30;
              v29 = (unsigned int)(v29 + 1);
              if ( (int)v29 >= (int)v10 )
                goto LABEL_105;
            }
          }
        }
        else
        {
          v36 = v28;
          if ( (int)v10 > 0 )
          {
            while ( lpStringSource[v36] == lpStringValue[v29] )
            {
              ++v36;
              v29 = (unsigned int)(v29 + 1);
              if ( (int)v29 >= (int)v10 )
              {
LABEL_105:
                result = -1;
                if ( (_DWORD)v29 == (_DWORD)v10 )
                  return v28;
                return result;
              }
            }
          }
        }
        return -1;
      case 0x100000u:
        v21 = 0LL;
        if ( bIgnoreCase )
        {
          if ( (int)v10 > 0 )
          {
            while ( 1 )
            {
              v22 = lpStringSource[v21];
              if ( v22 >= 0x61 )
              {
                if ( v22 > 0x7A )
                {
                  if ( (unsigned __int16)v22 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
                    LOWORD(v22) = *(_WORD *)(xmmword_1803AFD10
                                           + 2LL
                                           * ((v22 & 0xF)
                                            + *(unsigned __int16 *)(xmmword_1803AFD10
                                                                  + 2LL
                                                                  * (((unsigned __int8)v22 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v22))))))
                                + v22;
                }
                else
                {
                  LOWORD(v22) = v22 - 32;
                }
              }
              v23 = lpStringValue[v21];
              if ( v23 >= 0x61 )
              {
                if ( v23 > 0x7A )
                {
                  if ( (unsigned __int16)v23 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
                    LOWORD(v23) = *(_WORD *)(xmmword_1803AFD10
                                           + 2LL
                                           * ((v23 & 0xF)
                                            + *(unsigned __int16 *)(xmmword_1803AFD10
                                                                  + 2LL
                                                                  * (((unsigned __int8)v23 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v23))))))
                                + v23;
                }
                else
                {
                  LOWORD(v23) = v23 - 32;
                }
              }
              if ( (_WORD)v22 != (_WORD)v23 )
                break;
              v21 = (unsigned int)(v21 + 1);
              if ( (int)v21 >= (int)v10 )
                return -((_DWORD)v10 != (_DWORD)v21);
            }
          }
        }
        else if ( (int)v10 > 0 )
        {
          while ( lpStringSource[v21] == lpStringValue[v21] )
          {
            v21 = (unsigned int)(v21 + 1);
            if ( (int)v21 >= (int)v10 )
              return -((_DWORD)v10 != (_DWORD)v21);
          }
        }
        return -1;
      case 0x800000u:
        LODWORD(v8) = v8 - v10;
        if ( bIgnoreCase )
        {
          while ( (int)v8 >= 0 )
          {
            v33 = 0;
            while ( v33 < (int)v10 )
            {
              GetUpperCase(lpStringValue[v33]);
              v34 = GetUpperCase(lpStringSource[v33 + (int)v8]);
              if ( v34 != v35 )
                break;
              if ( ++v33 == (_DWORD)v10 )
                return v8;
            }
            LODWORD(v8) = v8 - 1;
          }
        }
        else
        {
          while ( (int)v8 >= 0 )
          {
            v37 = 0;
            if ( (int)v10 > 0 )
            {
              while ( lpStringSource[v37 + (int)v8] == lpStringValue[v37] )
              {
                if ( ++v37 >= (int)v10 )
                {
                  if ( v37 == (_DWORD)v10 )
                    return v8;
                  break;
                }
              }
            }
            LODWORD(v8) = v8 - 1;
          }
        }
        return -1;
    }
    goto LABEL_58;
  }
  return -1;
}
