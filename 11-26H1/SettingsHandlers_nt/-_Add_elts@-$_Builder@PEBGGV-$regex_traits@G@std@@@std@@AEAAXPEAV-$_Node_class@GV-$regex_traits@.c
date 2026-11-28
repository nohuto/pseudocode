/*
 * XREFs of ?_Add_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@F_N@Z @ 0x1800E0574
 * Callers:
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF_N@Z @ 0x1800E0758 (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1800E45B8 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

_OWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rdi
  _OWORD *result; // rax

  v4 = 0;
  v6 = 0LL;
  do
  {
    result = (_OWORD *)std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 24), (unsigned __int16)v4, a3);
    if ( (_BYTE)result != a4 )
    {
      result = *(_OWORD **)(a2 + 40);
      if ( !result )
      {
        result = operator new(0x20uLL);
        *result = 0LL;
        result[1] = 0LL;
        *(_QWORD *)(a2 + 40) = result;
      }
      *((_BYTE *)result + (v6 >> 3)) |= 1 << (v4 & 7);
    }
    ++v4;
    ++v6;
  }
  while ( v4 < 0x100 );
  return result;
}
