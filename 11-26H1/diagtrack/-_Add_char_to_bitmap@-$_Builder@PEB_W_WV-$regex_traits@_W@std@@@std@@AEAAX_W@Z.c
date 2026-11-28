/*
 * XREFs of ?_Add_char_to_bitmap@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x18017DBBC
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x18017DBA0 (-_Add_char_to_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_OWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 v2; // di
  __int64 v4; // rbx
  _OWORD *result; // rax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  v4 = *(_QWORD *)(a1 + 8);
  result = *(_OWORD **)(v4 + 40);
  if ( !result )
  {
    result = operator new(0x20uLL);
    *result = 0LL;
    result[1] = 0LL;
    *(_QWORD *)(v4 + 40) = result;
  }
  *((_BYTE *)result + ((unsigned __int64)v2 >> 3)) |= 1 << (v2 & 7);
  return result;
}
