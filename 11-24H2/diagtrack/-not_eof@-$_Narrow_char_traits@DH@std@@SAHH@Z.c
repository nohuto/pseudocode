/*
 * XREFs of ?not_eof@?$_Narrow_char_traits@DH@std@@SAHH@Z @ 0x1801F92E4
 * Callers:
 *     ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x18010C680 (-overflow@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@MEAAHH@Z.c)
 *     ?pbackfail@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1801F9300 (-pbackfail@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@MEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Narrow_char_traits<char,int>::not_eof(unsigned int a1)
{
  if ( a1 == -1 )
    return 0;
  return a1;
}
