/*
 * XREFs of ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037EAC
 * Callers:
 *     PathCanonicalizeA @ 0x180036A50 (PathCanonicalizeA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BEC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 * Callees:
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180036C58 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382FC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     CharPrevA @ 0x180038400 (CharPrevA.c)
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180039278 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeA(char *a1, __int64 a2, const char *a3)
{
  char *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r9
  char v7; // al
  char *v8; // rax
  unsigned int v9; // ebp
  const char *v10; // rsi
  char *v11; // rdi
  unsigned __int64 v12; // r14
  __int64 v13; // r12
  unsigned int v14; // r10d
  char *v16; // rax
  char *v17; // r15
  unsigned __int64 v18; // rcx
  char *v19; // rbp
  const CHAR *v20; // rcx
  char *v21; // rax
  char *v22; // rdi
  BYTE v23; // cl
  LPSTR v24; // rax
  LPSTR v25; // rdi
  char v26; // al
  char *v27; // rax
  __int64 v28; // rax
  __int64 v29; // r11
  char *v30; // r8
  char v31; // al

  v4 = a1;
  v5 = 260LL;
  v6 = pszBase - a1;
  do
  {
    if ( v5 == -2147483386 )
      break;
    v7 = a1[v6];
    if ( !v7 )
      break;
    *a1++ = v7;
    --v5;
  }
  while ( v5 );
  v8 = a1 - 1;
  if ( v5 )
    v8 = a1;
  *v8 = 0;
  v9 = v5 == 0 ? 0x8007007A : 0;
  if ( !v5 )
    return v9;
  v10 = a3;
  v11 = v4;
  v12 = 260LL;
  v13 = -1LL;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (v9 & 0x80000000) != 0 )
          goto LABEL_10;
        if ( !*v10 )
          goto LABEL_51;
        v16 = MbsChrWorker(v10, v5);
        v17 = v16;
        if ( v16 )
        {
          v18 = v16 - v10;
        }
        else
        {
          v18 = -1LL;
          do
            ++v18;
          while ( v10[v18] );
        }
        if ( v18 > 0x100 )
        {
          v9 = -2147024690;
LABEL_10:
          StringCchCopyA(v4, 0x104uLL, pszBase);
          if ( v9 == -2147024774 )
            return v14;
          return v9;
        }
        if ( v18 != 1 )
          break;
        if ( *v10 != 46 )
          goto LABEL_22;
        if ( v16 )
        {
          v10 = v16 + 1;
        }
        else
        {
          ++v10;
          if ( v11 > v4 && !(unsigned int)PathCchIsRootA((BYTE *)v4) )
            v9 = StringCchCopyA(--v11, ++v12, pszBase);
        }
      }
      if ( v18 != 2 )
        break;
      if ( *v10 != 46 || v10[1] != 46 )
        goto LABEL_22;
      if ( v11 <= v4 || (unsigned int)PathCchIsRootA((BYTE *)v4) )
      {
        if ( !v17 )
          goto LABEL_44;
        v10 = v17 + 1;
      }
      else
      {
        v19 = v11 - 1;
        v20 = v4;
        v11 = 0LL;
        while ( 1 )
        {
          v21 = MbsChrWorker(v20, v5);
          if ( !v21 || v21 >= v19 )
            break;
          v11 = v21;
          v20 = v21 + 1;
        }
        if ( v11 )
        {
          v12 = v4 - v11 + 260;
        }
        else
        {
          v11 = v4;
          v12 = 260LL;
        }
        v9 = StringCchCopyA(v11, v12, pszBase);
LABEL_44:
        v10 += 2;
      }
    }
    if ( !v18 )
      v18 = *v10 == 92;
LABEL_22:
    if ( v12 - 1 > 0x7FFFFFFE )
    {
      v9 = -2147024809;
      LODWORD(v5) = -2147024809;
      if ( v12 )
      {
        *v11 = 0;
        goto LABEL_26;
      }
    }
    else
    {
      v29 = 0LL;
      v5 = v12;
      v30 = v11;
      do
      {
        if ( !(v5 + v18 - v12) )
          break;
        v26 = v30[v10 - v11];
        if ( !v26 )
          break;
        *v30 = v26;
        ++v29;
        ++v30;
        --v5;
      }
      while ( v5 );
      v27 = v30 - 1;
      if ( v5 )
        v27 = v30;
      *v27 = 0;
      v28 = v29 - 1;
      if ( v5 )
        v28 = v29;
      LODWORD(v5) = v5 == 0 ? 0x8007007A : 0;
      if ( (int)v5 >= 0 || (_DWORD)v5 == -2147024774 )
      {
        v11 += v28;
        v12 -= v28;
      }
    }
    v9 = v5;
    if ( (_DWORD)v5 == -2147024774 && v18 == 1 && *v10 == 92 )
      break;
LABEL_26:
    v10 += v18;
  }
  v31 = v10[1];
  if ( v31 && (v31 != 46 || v10[2]) )
  {
    if ( v12 == 1 && v31 == 46 && v10[2] == 46 )
    {
      *v11 = 0;
      v12 = 0LL;
      ++v11;
      v9 = 0;
    }
    goto LABEL_26;
  }
LABEL_51:
  if ( v11 > v4 )
  {
    v24 = CharPrevA(v4, v11);
    while ( 1 )
    {
      v25 = v24;
      if ( *v24 != 46 )
        break;
      if ( v24 == v4 )
      {
        *v24 = 0;
        goto LABEL_52;
      }
      v24 = CharPrevA(v4, v24);
      if ( *v24 == 42 )
        goto LABEL_52;
      *v25 = 0;
    }
  }
  do
LABEL_52:
    ++v13;
  while ( v4[v13] );
  v22 = &v4[v13];
  if ( &v4[v13] >= v4 + 7 && !_strnicmp(v22 - 7, "::$DATA", 7uLL) )
    *(v22 - 7) = 0;
  v23 = *v4;
  if ( !*v4 )
  {
    *(_WORD *)v4 = 92;
    v23 = 92;
  }
  if ( !IsDBCSLeadByte(v23) && isalpha((unsigned __int8)*v4) && v4[1] == 58 && !v4[2] )
    *((_WORD *)v4 + 1) = 92;
  if ( *a3 == 92 && a3[1] == 92 && a3[2] != 63 && *v4 == 92 && !v4[1] )
    *(_WORD *)(v4 + 1) = 92;
  return 0LL;
}
