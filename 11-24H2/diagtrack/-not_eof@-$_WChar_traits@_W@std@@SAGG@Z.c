/*
 * XREFs of ?not_eof@?$_WChar_traits@_W@std@@SAGG@Z @ 0x1802105A4
 * Callers:
 *     ?overflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x18012D9C0 (-overflow@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@MEAAGG@Z.c)
 *     ?pbackfail@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x180210D50 (-pbackfail@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@MEAAGG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_WChar_traits<wchar_t>::not_eof(unsigned __int16 a1)
{
  if ( a1 == 0xFFFF )
    return 0;
  return a1;
}
