/*
 * XREFs of _StrCmpNA @ 0x180019964
 * Callers:
 *     StrCmpNA @ 0x1800196D0 (StrCmpNA.c)
 *     StrStrA @ 0x18001B260 (StrStrA.c)
 * Callees:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     ChrCmpA_inline @ 0x180019850 (ChrCmpA_inline.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 */

__int64 __fastcall StrCmpNA(CHAR *lpsz, CHAR *a2, int a3, int a4)
{
  LPSTR v4; // rbx
  LPSTR v5; // rdi
  const CHAR *v6; // r15
  CHAR v7; // cl
  CHAR v8; // al
  int v9; // eax
  __int16 v11; // si
  __int16 v12; // r14
  CHAR *i; // rax
  CHAR *j; // rax
  CHAR v15; // cl
  bool v16; // cf
  CHAR v17; // cl
  CHAR String1[4]; // [rsp+34h] [rbp-14h] BYREF
  CHAR String2[16]; // [rsp+38h] [rbp-10h] BYREF

  v4 = a2;
  v5 = lpsz;
  if ( lpsz && a2 )
  {
    v6 = &lpsz[a3];
    if ( a4 )
    {
      while ( v6 > v5 )
      {
        if ( *v5 )
        {
          v11 = *(_WORD *)v5;
        }
        else
        {
          if ( !*v4 )
            return 0LL;
          v11 = 0;
        }
        if ( *v4 )
          v12 = *(_WORD *)v4;
        else
          v12 = 0;
        if ( ChrCmpA_inline(v11, v12) )
        {
          *(_WORD *)String1 = v11;
          *(_WORD *)String2 = v12;
          *CharNextA(String1) = 0;
          *CharNextA(String2) = 0;
          v9 = CompareStringA(0x400u, 0x40000000u, String1, -1, String2, -1);
          if ( v9 )
            return (unsigned int)(v9 - 2);
          v9 = CompareStringA(0x800u, 0x40000000u, String1, -1, String2, -1);
          if ( v9 )
            return (unsigned int)(v9 - 2);
          for ( i = String1; ; ++i )
          {
            v15 = *i;
            v16 = (unsigned __int8)*i < (unsigned __int8)i[4];
            if ( *i != i[4] )
              break;
            if ( !v15 )
              return 0LL;
          }
          return v16 ? -1 : 1;
        }
        v5 = CharNextA(v5);
        v4 = CharNextA(v4);
      }
    }
    else
    {
      while ( v6 > v5 )
      {
        v7 = *v5;
        if ( !*v5 )
        {
          if ( !*v4 )
            return 0LL;
          v8 = *v4;
LABEL_8:
          String2[0] = v8;
          String1[0] = v7;
          String2[1] = 0;
          String1[1] = 0;
          v9 = CompareStringA(0x400u, 0x40000000u, String1, -1, String2, -1);
          if ( v9 )
            return (unsigned int)(v9 - 2);
          v9 = CompareStringA(0x800u, 0x40000000u, String1, -1, String2, -1);
          if ( v9 )
            return (unsigned int)(v9 - 2);
          for ( j = String1; ; ++j )
          {
            v17 = *j;
            v16 = (unsigned __int8)*j < (unsigned __int8)j[4];
            if ( *j != j[4] )
              break;
            if ( !v17 )
              return 0LL;
          }
          return v16 ? -1 : 1;
        }
        v8 = *v4;
        if ( v7 != *v4 )
          goto LABEL_8;
        ++v5;
        ++v4;
      }
    }
  }
  return 0LL;
}
