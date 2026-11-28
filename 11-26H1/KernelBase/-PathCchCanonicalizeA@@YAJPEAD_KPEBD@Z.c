/*
 * XREFs of ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathCanonicalizeA @ 0x1801116E0 (PathCanonicalizeA.c)
 * Callees:
 *     CharPrevA @ 0x180019890 (CharPrevA.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x18001B058 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1801104E4 (-PathCchIsRootA@@YAHPEBD@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeA(LPSTR a1, __int64 a2, const char *a3)
{
  const CHAR *v4; // r9
  char *v5; // rax
  const char *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // r13
  LPSTR v11; // rsi
  unsigned __int64 v12; // r15
  unsigned int v13; // r10d
  char *v15; // rax
  char *v16; // r14
  unsigned __int64 v17; // rcx
  char *v18; // rdi
  char *v19; // rax
  char v20; // dl
  char *v21; // rdi
  BYTE v22; // cl
  LPSTR v23; // rax
  LPSTR v24; // rdi
  char v25; // al
  unsigned __int64 v26; // r10
  const char *v27; // r11
  unsigned __int64 v28; // r8
  LPSTR v29; // rax

  v4 = pszBase;
  v5 = a1;
  v6 = a3;
  v7 = 2147483646LL;
  v8 = 260LL;
  while ( v7 )
  {
    if ( *v4 )
    {
      *v5++ = *v4++;
      --v7;
      if ( --v8 )
        continue;
    }
    if ( !v8 )
    {
      *(v5 - 1) = 0;
      return 2147942522LL;
    }
    break;
  }
  v9 = 0;
  *v5 = 0;
  v10 = -1LL;
  v11 = a1;
  v12 = 260LL;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v9 < 0 )
          goto LABEL_8;
        if ( !*v6 )
          goto LABEL_47;
        v15 = MbsChrWorker(v6, v7);
        v16 = v15;
        if ( v15 )
        {
          v17 = v15 - v6;
        }
        else
        {
          v17 = -1LL;
          do
            ++v17;
          while ( v6[v17] );
        }
        if ( v17 > 0x100 )
        {
          v9 = -2147024690;
LABEL_8:
          StringCchCopyA(a1, 0x104uLL, pszBase);
          if ( v9 == -2147024774 )
            return v13;
          return (unsigned int)v9;
        }
        if ( v17 != 1 )
          break;
        if ( *v6 != 46 )
          goto LABEL_20;
        if ( v15 )
        {
          v6 = v15 + 1;
        }
        else
        {
          ++v6;
          if ( v11 > a1 && !(unsigned int)PathCchIsRootA(a1) )
            v9 = StringCchCopyA(--v11, ++v12, pszBase);
        }
      }
      if ( v17 != 2 )
        break;
      if ( *v6 != 46 || v6[1] != 46 )
        goto LABEL_20;
      if ( v11 <= a1 || (unsigned int)PathCchIsRootA(a1) )
      {
        if ( !v16 )
          goto LABEL_41;
        v6 = v16 + 1;
      }
      else
      {
        v18 = v11 - 1;
        v11 = 0LL;
        v19 = MbsChrWorker(a1, v7);
        if ( !v19 )
          goto LABEL_39;
        do
        {
          if ( v19 >= v18 )
            break;
          v11 = v19;
          v19 = MbsChrWorker(v19 + 1, v20);
        }
        while ( v19 );
        if ( v11 )
        {
          v12 = a1 - v11 + 260;
        }
        else
        {
LABEL_39:
          v11 = a1;
          v12 = 260LL;
        }
        v9 = StringCchCopyA(v11, v12, pszBase);
LABEL_41:
        v6 += 2;
      }
    }
    if ( !v17 )
      v17 = *v6 == 92;
LABEL_20:
    if ( v12 )
    {
      LOBYTE(v7) = -1;
      if ( v12 > 0x7FFFFFFF )
      {
        *v11 = 0;
        v9 = -2147024809;
        goto LABEL_23;
      }
      v9 = 0;
      v26 = v17;
      v27 = v6;
      v28 = v12;
      v29 = v11;
      v7 = 0LL;
      while ( v26 )
      {
        if ( *v27 )
        {
          *v29++ = *v27++;
          --v26;
          ++v7;
          if ( --v28 )
            continue;
        }
        if ( !v28 )
        {
          --v29;
          v9 = -2147024774;
          --v7;
        }
        break;
      }
      *v29 = 0;
      v11 += v7;
      v12 -= v7;
    }
    else
    {
      v9 = -2147024809;
    }
    if ( v9 == -2147024774 && v17 == 1 && *v6 == 92 )
      break;
LABEL_23:
    v6 += v17;
  }
  v25 = v6[1];
  if ( v25 && (v25 != 46 || v6[2]) )
  {
    if ( v12 == 1 && v25 == 46 && v6[2] == 46 )
    {
      *v11 = 0;
      v12 = 0LL;
      ++v11;
      v9 = 0;
    }
    goto LABEL_23;
  }
LABEL_47:
  if ( v11 > a1 )
  {
    v23 = CharPrevA(a1, v11);
    while ( 1 )
    {
      v24 = v23;
      if ( *v23 != 46 )
        break;
      if ( v23 == a1 )
      {
        *v23 = 0;
        goto LABEL_48;
      }
      v23 = CharPrevA(a1, v23);
      if ( *v23 == 42 )
        goto LABEL_48;
      *v24 = 0;
    }
  }
  do
LABEL_48:
    ++v10;
  while ( a1[v10] );
  v21 = &a1[v10];
  if ( &a1[v10] >= a1 + 7 && !_strnicmp(v21 - 7, "::$DATA", 7uLL) )
    *(v21 - 7) = 0;
  v22 = *a1;
  if ( !*a1 )
  {
    *(_WORD *)a1 = 92;
    v22 = 92;
  }
  if ( !IsDBCSLeadByte(v22) && isalpha((unsigned __int8)*a1) && a1[1] == 58 && !a1[2] )
    *((_WORD *)a1 + 1) = 92;
  if ( *a3 == 92 && a3[1] == 92 && a3[2] != 63 && *a1 == 92 && !a1[1] )
    *(_WORD *)(a1 + 1) = 92;
  return 0LL;
}
