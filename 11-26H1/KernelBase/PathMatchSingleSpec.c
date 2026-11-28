/*
 * XREFs of PathMatchSingleSpec @ 0x180018FD4
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x180018738 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSpecExA @ 0x180018820 (PathMatchSpecExA.c)
 *     PathMatchSingleSpec @ 0x180018FD4 (PathMatchSingleSpec.c)
 * Callees:
 *     PathMatchSingleSpec @ 0x180018FD4 (PathMatchSingleSpec.c)
 *     CharUpperA @ 0x180019260 (CharUpperA.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 */

__int64 __fastcall PathMatchSingleSpec(const CHAR *a1, BYTE *a2, unsigned int a3)
{
  BYTE *v4; // rdi
  const CHAR *v5; // rsi
  unsigned int v6; // ebp
  BYTE v7; // al
  CHAR *v8; // rbx
  BYTE v10; // al
  BYTE v11; // al

  v4 = a2;
  v5 = a1;
  if ( a2 && a1 )
  {
    if ( (a3 & 0x10000) == 0 && *a2 == 32 )
    {
      do
        ++v4;
      while ( *v4 == 32 );
    }
    while ( 1 )
    {
      v6 = *(unsigned __int8 *)v5;
      v7 = *v4;
      if ( !(_BYTE)v6 )
      {
        if ( !v7 )
          return 1LL;
        if ( v7 == 42 || v7 == 63 )
        {
          v11 = v4[1];
          if ( !v11 || v11 == 46 && (v4[2] == 42 || v4[2] == 63) && !v4[3] )
            return 1LL;
        }
        return 0LL;
      }
      if ( !v7 )
        return 0LL;
      if ( v7 == 42 )
        break;
      if ( v7 == 63 )
      {
        v5 = CharNextA(v5);
      }
      else
      {
        v8 = CharUpperA((LPSTR)*v4);
        if ( v8 != CharUpperA((LPSTR)v6) )
          return 0LL;
        if ( IsDBCSLeadByte(*v4) )
        {
          if ( *v5 != *v4 )
            return 0LL;
          if ( *++v5 != *++v4 )
            return 0LL;
        }
        ++v5;
      }
      ++v4;
    }
    v10 = v4[1];
    if ( !v10 )
      return 1LL;
    if ( v10 == 46 )
    {
      if ( v4[2] == 42 && !v4[3] )
        return 1LL;
      while ( *v5 )
      {
        if ( *v5 == 46 )
        {
          if ( (unsigned int)PathMatchSingleSpec(++v5, v4 + 2, a3) )
            return 1LL;
        }
        else
        {
          v5 = CharNextA(v5);
        }
      }
    }
    else
    {
      while ( *v5 )
      {
        if ( (unsigned int)PathMatchSingleSpec(v5, v4 + 1, a3) )
          return 1LL;
        v5 = CharNextA(v5);
      }
    }
  }
  return 0LL;
}
