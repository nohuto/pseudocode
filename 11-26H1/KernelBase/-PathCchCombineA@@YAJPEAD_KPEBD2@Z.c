/*
 * XREFs of ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114
 * Callers:
 *     PathAppendA @ 0x1800197F0 (PathAppendA.c)
 *     PathCombineA @ 0x180114EB0 (PathCombineA.c)
 * Callees:
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180018610 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180019564 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     CharPrevA @ 0x180019890 (CharPrevA.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PathCchCombineA(char *a1, unsigned __int64 a2, const char *a3, BYTE *a4)
{
  char *v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  int v12; // ebx
  unsigned __int64 v13; // rdi
  char *v14; // rbp
  int v15; // ecx
  const char *v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // r8
  char *v20; // rax
  const char *v22; // r8
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // [rsp+20h] [rbp-168h] BYREF
  char *v26; // [rsp+28h] [rbp-160h] BYREF
  CHAR szStart[272]; // [rsp+30h] [rbp-158h] BYREF

  if ( !a1 )
    return 2147942487LL;
  v7 = 0LL;
  v8 = -1LL;
  if ( a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    if ( v9 >= 0x104 )
      goto LABEL_12;
    v10 = 0LL;
    v11 = v9 + 1;
    if ( !v9 )
      v11 = 0LL;
    if ( !a4 )
    {
LABEL_16:
      v13 = v10 + v11;
      if ( v10 + v11 > 0x104 )
      {
        v7 = (char *)LocalAlloc(0x40u, v10 + v11);
        if ( !v7 )
        {
          v12 = -2147024882;
          goto LABEL_13;
        }
      }
      else
      {
        szStart[0] = 0;
        v13 = 260LL;
        v7 = szStart;
      }
      if ( v11 )
      {
        if ( !v10 )
        {
          v22 = a3;
LABEL_44:
          v23 = v7;
LABEL_45:
          v24 = v13;
          goto LABEL_46;
        }
        if ( *a4 == 92 )
          goto LABEL_63;
        if ( IsDBCSLeadByte(*a4) || !isalpha(*a4) || a4[1] != 58 )
        {
          v12 = StringCchCopyA(v7, v13, a3);
          if ( v12 < 0 )
            goto LABEL_13;
          do
            ++v8;
          while ( v7[v8] );
          if ( v8 >= v13 )
          {
            v12 = -2147024774;
            goto LABEL_13;
          }
          v13 -= v8;
          v14 = &v7[v8];
          if ( v8 && *CharPrevA(v7, &v7[v8]) != 92 )
          {
            if ( v13 )
            {
              if ( v13 > 0x7FFFFFFF )
              {
                v15 = -2147024809;
                *v14 = 0;
              }
              else
              {
                v15 = 0;
                v16 = "\\";
                v17 = 0LL;
                v18 = 2147483646LL;
                v19 = v13;
                v20 = &v7[v8];
                while ( v18 )
                {
                  if ( *v16 )
                  {
                    *v20++ = *v16++;
                    --v18;
                    ++v17;
                    if ( --v19 )
                      continue;
                  }
                  if ( !v19 )
                  {
                    --v20;
                    v15 = -2147024774;
                    --v17;
                  }
                  break;
                }
                *v20 = 0;
                if ( (int)(v15 + 0x80000000) < 0 || v15 == -2147024774 )
                {
                  v14 += v17;
                  v13 -= v17;
                }
              }
            }
            else
            {
              v15 = -2147024809;
            }
            if ( v15 < 0 )
            {
              v12 = v15;
              goto LABEL_13;
            }
          }
          v22 = (const char *)a4;
          v23 = v14;
          goto LABEL_45;
        }
        if ( *a4 == 92 )
        {
LABEL_63:
          if ( a4[1] != 92 )
          {
            v12 = StringCchCopyA(v7, v13, a3);
            if ( v12 < 0 )
              goto LABEL_13;
            v12 = PathCchStripToRootA(v7, v13);
            if ( v12 < 0 )
              goto LABEL_13;
            v26 = 0LL;
            v25 = 0LL;
            v12 = PathCchAddBackslashExA(v7, v13, &v26, &v25);
            if ( v12 < 0 )
              goto LABEL_13;
            v24 = v25;
            v22 = (const char *)(a4 + 1);
            v23 = v26;
LABEL_46:
            v12 = StringCchCopyA(v23, v24, v22);
            if ( v12 < 0 )
              goto LABEL_13;
LABEL_47:
            v12 = PathCchCanonicalizeA(a1, a2, v7);
            goto LABEL_48;
          }
        }
      }
      else if ( !v10 )
      {
        goto LABEL_47;
      }
      v22 = (const char *)a4;
      goto LABEL_44;
    }
  }
  else
  {
    v11 = 0LL;
    if ( !a4 )
    {
      v12 = -2147024809;
      goto LABEL_13;
    }
  }
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  if ( v10 < 0x104 )
  {
    if ( v10 )
      ++v10;
    goto LABEL_16;
  }
LABEL_12:
  v12 = -2147024690;
LABEL_13:
  StringCchCopyA(a1, 0x104uLL, pszBase);
LABEL_48:
  if ( v7 != szStart )
    LocalFree(v7);
  return (unsigned int)v12;
}
