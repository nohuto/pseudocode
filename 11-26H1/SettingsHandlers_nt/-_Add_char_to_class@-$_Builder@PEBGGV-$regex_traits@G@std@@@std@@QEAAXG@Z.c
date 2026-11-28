/*
 * XREFs of ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800E0488
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800E0B58 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800E1944 (-_ClassRanges@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800E0414 (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 */

_OWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 v2; // bx
  __int64 v4; // rdi
  _OWORD *result; // rax

  v2 = a2;
  if ( (unsigned __int16)a2 >= 0x100u )
    return (_OWORD *)std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
                       a1,
                       a2);
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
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
