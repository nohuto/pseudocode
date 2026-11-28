/*
 * XREFs of ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x1800E3714
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall URL::DetectAbsolutePath(URL *this)
{
  _WORD *v2; // r9
  unsigned int v3; // r8d
  _WORD *i; // rcx
  _WORD *j; // rcx

  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    return 1;
  }
  else
  {
    v2 = (_WORD *)*((_QWORD *)this + 1);
    v3 = 0;
    for ( i = v2; ((*i - 9) & 0xFFFA) == 0 && *i != 14; ++i )
      ;
    if ( *i == 92 || *i == 47 )
    {
      v3 = 1;
      for ( j = v2 + 1; ((*j - 9) & 0xFFFA) == 0 && *j != 14; ++j )
        ;
      *((_QWORD *)this + 1) = j;
    }
  }
  return v3;
}
