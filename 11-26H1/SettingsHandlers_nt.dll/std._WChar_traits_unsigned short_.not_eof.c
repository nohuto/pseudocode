/*
 * XREFs of ?not_eof@?$_WChar_traits@G@std@@SAGG@Z
 * Callers:
 *     ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z
 *     ?pbackfail@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_WChar_traits<unsigned short>::not_eof(unsigned __int16 a1)
{
  if ( a1 == 0xFFFF )
  {
    return 0;
  }
  return a1;
}
