/*
 * XREFs of ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BEC
 * Callers:
 *     PathCombineA @ 0x1800369E0 (PathCombineA.c)
 *     PathAppendA @ 0x180037920 (PathAppendA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180036BB0 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x18003797C (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037EAC (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382FC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathIsRelativeWorkerA@@YAHPEBD@Z @ 0x180038360 (-PathIsRelativeWorkerA@@YAHPEBD@Z.c)
 *     CharPrevA @ 0x180038400 (CharPrevA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PathCchCombineA(char *a1, unsigned __int64 a2, const char *a3, const char *a4)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rbx
  char *v6; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  int v12; // ebx
  unsigned __int64 v13; // rdi
  char *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  char *v18; // rcx
  char v19; // r10
  char *v20; // rax
  __int64 v21; // rax
  signed int v22; // ecx
  const char *v23; // r8
  char *v24; // rcx
  unsigned __int64 v26; // rdx
  char *v27; // [rsp+20h] [rbp-168h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-160h] BYREF
  CHAR szStart[272]; // [rsp+30h] [rbp-158h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v10 = -1LL;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    if ( v11 >= 0x104 )
      goto LABEL_12;
    v4 = v11 + 1;
    if ( !v11 )
      v4 = 0LL;
    if ( !a4 )
    {
LABEL_16:
      v13 = v5 + v4;
      if ( v5 + v4 > 0x104 )
      {
        v6 = (char *)LocalAlloc(0x40u, v5 + v4);
        if ( !v6 )
        {
          v12 = -2147024882;
          goto LABEL_13;
        }
      }
      else
      {
        szStart[0] = 0;
        v13 = 260LL;
        v6 = szStart;
      }
      if ( v4 )
      {
        if ( !v5 )
        {
          v23 = a3;
LABEL_41:
          v24 = v6;
LABEL_42:
          v26 = v13;
          goto LABEL_43;
        }
        if ( (unsigned int)PathIsRelativeWorkerA(a4) )
        {
          v12 = StringCchCopyA(v6, v13, a3);
          if ( v12 < 0 )
            goto LABEL_13;
          do
            ++v10;
          while ( v6[v10] );
          if ( v10 >= v13 )
          {
            v12 = -2147024774;
            goto LABEL_13;
          }
          v13 -= v10;
          v14 = &v6[v10];
          if ( v10 && *CharPrevA(v6, &v6[v10]) != 92 )
          {
            v15 = 2147483646LL;
            if ( v13 - 1 > 0x7FFFFFFE )
            {
              v22 = -2147024809;
              if ( v13 )
                *v14 = 0;
            }
            else
            {
              v16 = 0LL;
              v17 = v13;
              v18 = &v6[v10];
              do
              {
                if ( !v15 )
                  break;
                v19 = v18["\\" - v14];
                if ( !v19 )
                  break;
                *v18 = v19;
                --v15;
                ++v18;
                ++v16;
                --v17;
              }
              while ( v17 );
              v20 = v18 - 1;
              if ( v17 )
                v20 = v18;
              *v20 = 0;
              v21 = v16 - 1;
              if ( v17 )
                v21 = v16;
              v22 = v17 == 0 ? 0x8007007A : 0;
              if ( v17 || v22 == -2147024774 )
              {
                v14 += v21;
                v13 -= v21;
              }
            }
            v12 = v22;
            if ( v22 < 0 )
              goto LABEL_13;
          }
          v23 = a4;
          v24 = v14;
          goto LABEL_42;
        }
        if ( *a4 == 92 && a4[1] != 92 )
        {
          v12 = StringCchCopyA(v6, v13, a3);
          if ( v12 < 0 )
            goto LABEL_13;
          v12 = PathCchStripToRootA(v6, v13);
          if ( v12 < 0 )
            goto LABEL_13;
          v27 = 0LL;
          v28 = 0LL;
          v12 = PathCchAddBackslashExA(v6, v13, &v27, &v28);
          if ( v12 < 0 )
            goto LABEL_13;
          v26 = v28;
          v23 = a4 + 1;
          v24 = v27;
LABEL_43:
          v12 = StringCchCopyA(v24, v26, v23);
          if ( v12 < 0 )
            goto LABEL_13;
LABEL_44:
          v12 = PathCchCanonicalizeA(a1, a2, v6);
          goto LABEL_45;
        }
      }
      else if ( !v5 )
      {
        goto LABEL_44;
      }
      v23 = a4;
      goto LABEL_41;
    }
  }
  else if ( !a4 )
  {
    v12 = -2147024809;
    goto LABEL_13;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( a4[v5] );
  if ( v5 < 0x104 )
  {
    if ( v5 )
      ++v5;
    goto LABEL_16;
  }
LABEL_12:
  v12 = -2147024690;
LABEL_13:
  StringCchCopyA(a1, 0x104uLL, pszBase);
LABEL_45:
  if ( v6 != szStart )
    LocalFree(v6);
  return (unsigned int)v12;
}
