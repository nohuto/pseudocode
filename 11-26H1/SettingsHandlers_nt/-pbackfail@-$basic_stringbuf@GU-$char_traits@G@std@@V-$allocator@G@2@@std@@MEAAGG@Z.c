/*
 * XREFs of ?pbackfail@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x1800494A0
 * Callers:
 *     <none>
 * Callees:
 *     ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z @ 0x180048360 (-eq_int_type@-$_WChar_traits@G@std@@SA_NGG@Z.c)
 *     ?not_eof@?$_WChar_traits@G@std@@SAGG@Z @ 0x1800492C4 (-not_eof@-$_WChar_traits@G@std@@SAGG@Z.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::pbackfail(__int64 a1, __int16 a2)
{
  unsigned __int64 v4; // rsi
  bool v5; // bp

  v4 = std::basic_streambuf<unsigned short>::gptr(a1);
  if ( !v4 )
    return 0xFFFFLL;
  if ( v4 <= std::basic_streambuf<unsigned short>::eback(a1) )
    return 0xFFFFLL;
  v5 = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, a2);
  if ( !v5
    && !std::_WChar_traits<unsigned short>::eq_int_type(a2, *(_WORD *)(v4 - 2))
    && (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    return 0xFFFFLL;
  }
  std::basic_streambuf<unsigned short>::gbump(a1, 0xFFFFFFFFLL);
  if ( !v5 )
    *(_WORD *)std::basic_streambuf<unsigned short>::gptr(a1) = a2;
  return std::_WChar_traits<unsigned short>::not_eof(a2);
}
