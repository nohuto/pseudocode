/*
 * XREFs of _StrCmpNA @ 0x1800384BC
 * Callers:
 *     StrCmpNA @ 0x180037AC0 (StrCmpNA.c)
 *     StrStrA @ 0x1800388F0 (StrStrA.c)
 * Callees:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     ChrCmpA_inline @ 0x1800383B8 (ChrCmpA_inline.c)
 *     CharNextA @ 0x180039730 (CharNextA.c)
 */

__int64 __fastcall StrCmpNA(CHAR *lpsz, CHAR *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  LPSTR v5; // rdi
  LPSTR v6; // rsi
  const CHAR *v7; // r15
  CHAR v8; // cl
  CHAR v9; // al
  int v10; // eax
  __int16 v12; // r14
  __int16 v13; // r12
  CHAR *j; // rax
  CHAR *i; // rax
  CHAR v16; // cl
  bool v17; // cf
  CHAR v18; // cl
  CHAR String1[4]; // [rsp+30h] [rbp-10h] BYREF
  CHAR String2[12]; // [rsp+34h] [rbp-Ch] BYREF

  v4 = 0;
  v5 = a2;
  v6 = lpsz;
  if ( lpsz && a2 )
  {
    v7 = &lpsz[a3];
    if ( !a4 )
    {
      while ( v7 > v6 )
      {
        v8 = *v6;
        if ( !*v6 )
        {
          if ( !*v5 )
            return 0LL;
          v9 = *v5;
LABEL_8:
          String2[0] = v9;
          String1[0] = v8;
          String2[1] = 0;
          String1[1] = 0;
          v10 = CompareStringA(0x400u, 0x40000000u, String1, -1, String2, -1);
          if ( v10 )
            return (unsigned int)(v10 - 2);
          v10 = CompareStringA(0x800u, 0x40000000u, String1, -1, String2, -1);
          if ( v10 )
            return (unsigned int)(v10 - 2);
          for ( i = String1; ; ++i )
          {
            v18 = *i;
            v17 = (unsigned __int8)*i < (unsigned __int8)i[4];
            if ( *i != i[4] )
              break;
            if ( !v18 )
              return v4;
          }
          return v17 ? -1 : 1;
        }
        v9 = *v5;
        if ( v8 != *v5 )
          goto LABEL_8;
        ++v5;
        ++v6;
      }
      return 0LL;
    }
    while ( 1 )
    {
      if ( v7 <= v6 )
        return 0LL;
      if ( !*v6 )
        break;
      v12 = *(_WORD *)v6;
      if ( *v5 )
        goto LABEL_14;
      v13 = 0;
LABEL_15:
      if ( ChrCmpA_inline(v12, v13) )
      {
        *(_WORD *)String1 = v12;
        *(_WORD *)String2 = v13;
        *CharNextA(String1) = 0;
        *CharNextA(String2) = 0;
        v10 = CompareStringA(0x400u, 0x40000000u, String1, -1, String2, -1);
        if ( v10 )
          return (unsigned int)(v10 - 2);
        v10 = CompareStringA(0x800u, 0x40000000u, String1, -1, String2, -1);
        if ( v10 )
        {
          return (unsigned int)(v10 - 2);
        }
        else
        {
          for ( j = String1; ; ++j )
          {
            v16 = *j;
            v17 = (unsigned __int8)*j < (unsigned __int8)j[4];
            if ( *j != j[4] )
              break;
            if ( !v16 )
              return v4;
          }
          return v17 ? -1 : 1;
        }
      }
      v6 = CharNextA(v6);
      v5 = CharNextA(v5);
    }
    if ( !*v5 )
      return 0LL;
    v12 = 0;
LABEL_14:
    v13 = *(_WORD *)v5;
    goto LABEL_15;
  }
  return 0LL;
}
