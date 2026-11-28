/*
 * XREFs of ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180036440
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180035550 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectDots(URL *this, const unsigned __int16 **a2)
{
  const unsigned __int16 **v2; // r10
  const unsigned __int16 *i; // r8
  unsigned __int16 v4; // r9
  unsigned int v5; // r11d
  __int64 result; // rax
  URL *v7; // rcx

  v2 = a2;
  if ( a2 )
  {
    i = *a2;
    v4 = **a2;
  }
  else
  {
    for ( i = (const unsigned __int16 *)*((_QWORD *)this + 1); ; ++i )
    {
      v4 = *i;
      if ( ((*i - 9) & 0xFFFA) != 0 || v4 == 14 )
        break;
    }
  }
  v5 = 0;
  if ( v4 == 46 )
  {
    do
    {
      v7 = (URL *)i[1];
      ++i;
    }
    while ( (((_WORD)v7 - 9) & 0xFFFA) == 0 && (_WORD)v7 != 14 );
    v5 = 1;
    if ( (_WORD)v7 == 46 )
    {
      i = URL::NextChar(v7, i + 1);
      v5 = 2;
      LOWORD(v7) = *i;
    }
    if ( (_WORD)v7 )
    {
      if ( (_WORD)v7 != 35 )
      {
        if ( (_WORD)v7 == 47 || (_WORD)v7 != 63 && (v5 = 0, (_WORD)v7 == 92) )
        {
          while ( IsInsignificantWhite(i[1]) )
            ;
        }
      }
    }
  }
  result = v5;
  if ( v2 )
    *v2 = i;
  return result;
}
