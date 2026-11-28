/*
 * XREFs of ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x1804D8594
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1804D81F8 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x1804D8FE8 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

unsigned __int16 *__fastcall GetOneParameter(const unsigned __int16 *a1, LPWSTR a2, unsigned int *a3, int a4)
{
  LPWSTR v4; // rbx
  WCHAR i; // ax
  unsigned __int64 v7; // rcx
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  WCHAR j; // ax

  if ( *a2 == 34 )
  {
    v4 = a2 + 1;
    if ( a4 )
    {
      *a3 = a2 - a1;
      for ( i = *v4; i; i = *v4 )
      {
        if ( i == 34 )
        {
          a2 = v4 + 1;
          goto LABEL_16;
        }
        v4 = CharNextW(v4);
      }
    }
    else
    {
      *a3 = v4 - a1;
      for ( j = *v4; j; j = *v4 )
      {
        if ( j == 34 )
        {
          *v4 = 0;
          a2 = (LPWSTR)SkipWhite(v4 + 1);
          if ( *a2 != 44 )
            return a2;
          return ++a2;
        }
        v4 = CharNextW(v4);
      }
    }
    return 0LL;
  }
  if ( *a2 == 40 )
    return 0LL;
  if ( *a2 != 41 )
  {
    if ( *a2 == 44 )
    {
      *a3 = a2 - a1;
      *a2 = 0;
      return ++a2;
    }
    if ( *a2 != 91 && *a2 != 93 )
    {
      v4 = a2;
      *a3 = a2 - a1;
LABEL_16:
      while ( 1 )
      {
        v7 = *a2;
        v8 = a2;
        if ( (unsigned int)v7 <= 0x2C )
        {
          v9 = 0x120000000001LL;
          if ( _bittest64(&v9, v7) )
            break;
        }
        if ( (unsigned __int16)(v7 - 40) <= 0x35u )
        {
          v10 = 0x28000000000001LL;
          if ( _bittest64(&v10, (unsigned int)(v7 - 40)) )
            return 0LL;
        }
        if ( (unsigned int)v7 > 0x20 )
          v4 = a2;
        a2 = CharNextW(a2);
      }
      ++a2;
      v4[1] = 0;
      if ( (_DWORD)v7 != 44 )
        return v8;
      return a2;
    }
    return 0LL;
  }
  return a2;
}
