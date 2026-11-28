/*
 * XREFs of ?pbackfail@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1801F9300
 * Callers:
 *     <none>
 * Callees:
 *     ?to_char_type@?$_Narrow_char_traits@DH@std@@SADH@Z @ 0x1801E7190 (-to_char_type@-$_Narrow_char_traits@DH@std@@SADH@Z.c)
 *     ?eq@?$_Narrow_char_traits@DH@std@@SA_NDD@Z @ 0x1801F92C4 (-eq@-$_Narrow_char_traits@DH@std@@SA_NDD@Z.c)
 *     ?eq_int_type@?$_Narrow_char_traits@DH@std@@SA_NHH@Z @ 0x1801F92D4 (-eq_int_type@-$_Narrow_char_traits@DH@std@@SA_NHH@Z.c)
 *     ?not_eof@?$_Narrow_char_traits@DH@std@@SAHH@Z @ 0x1801F92E4 (-not_eof@-$_Narrow_char_traits@DH@std@@SAHH@Z.c)
 */

__int64 __fastcall std::stringbuf::pbackfail(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // rsi
  bool v5; // bp
  char v6; // al
  char *v7; // rbx

  v4 = std::streambuf::gptr(a1);
  if ( !v4 )
    return 0xFFFFFFFFLL;
  if ( v4 <= std::streambuf::eback(a1) )
    return 0xFFFFFFFFLL;
  v5 = std::_Narrow_char_traits<char,int>::eq_int_type(-1, a2);
  if ( !v5 )
  {
    v6 = std::_Narrow_char_traits<char,int>::to_char_type(a2);
    if ( !std::_Narrow_char_traits<char,int>::eq(v6, *(_BYTE *)(v4 - 1)) && (*(_BYTE *)(a1 + 112) & 2) != 0 )
      return 0xFFFFFFFFLL;
  }
  std::streambuf::gbump(a1, 0xFFFFFFFFLL);
  if ( !v5 )
  {
    v7 = (char *)std::streambuf::gptr(a1);
    *v7 = std::_Narrow_char_traits<char,int>::to_char_type(a2);
  }
  return std::_Narrow_char_traits<char,int>::not_eof(a2);
}
