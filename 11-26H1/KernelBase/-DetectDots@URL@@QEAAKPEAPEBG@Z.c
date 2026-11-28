/*
 * XREFs of ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180017DA0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180016B00 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectDots(URL *this, const unsigned __int16 **a2)
{
  const unsigned __int16 **v2; // r10
  const unsigned __int16 *i; // r8
  unsigned __int16 v5; // r9
  unsigned int v6; // r11d
  __int64 result; // rax
  URL *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v2 = a2;
  if ( a2 )
  {
    i = *a2;
    v5 = **a2;
  }
  else
  {
    for ( i = (const unsigned __int16 *)*((_QWORD *)this + 1); ; ++i )
    {
      v5 = *i;
      if ( ((*i - 9) & 0xFFFA) != 0 || v5 == 14 )
        break;
    }
  }
  v6 = 0;
  if ( v5 == 46 )
  {
    do
    {
      v8 = (URL *)i[1];
      ++i;
    }
    while ( (((_WORD)v8 - 9) & 0xFFFA) == 0 && (_WORD)v8 != 14 );
    if ( (_WORD)v8 == 46 )
    {
      if ( IsInsignificantWhite(i[1]) )
      {
        while ( IsInsignificantWhite(*(_WORD *)(v10 + 2)) )
          ;
      }
      i = (const unsigned __int16 *)(v9 + 2);
      v6 = 2;
    }
    else
    {
      v6 = 1;
    }
    if ( (_WORD)v8 )
    {
      if ( (_WORD)v8 == 92 )
      {
        v8 = 0LL;
        if ( *((_DWORD *)this + 4) != 10 )
          v8 = (URL *)v6;
        goto LABEL_19;
      }
      if ( (_WORD)v8 != 35 )
      {
        if ( (_WORD)v8 == 47 )
        {
LABEL_19:
          i = URL::NextChar(v8, i + 1);
          goto LABEL_4;
        }
        if ( (_WORD)v8 != 63 )
          v6 = 0;
      }
    }
  }
LABEL_4:
  result = v6;
  if ( v2 )
    *v2 = i;
  return result;
}
