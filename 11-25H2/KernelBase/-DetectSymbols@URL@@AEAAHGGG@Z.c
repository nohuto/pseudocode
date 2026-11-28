/*
 * XREFs of ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x1800DF380
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall URL::DetectSymbols(URL *this, __int16 a2, __int16 a3)
{
  __int16 *i; // rax
  __int16 v4; // r9

  for ( i = (__int16 *)*((_QWORD *)this + 1); ; ++i )
  {
    v4 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v4 == 14 )
      break;
  }
  return v4 && (v4 == a3 || v4 == a2);
}
