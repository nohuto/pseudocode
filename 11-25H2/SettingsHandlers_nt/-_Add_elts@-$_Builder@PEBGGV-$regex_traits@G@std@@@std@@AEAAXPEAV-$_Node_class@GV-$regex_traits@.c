/*
 * XREFs of ?_Add_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@F_N@Z @ 0x18013DA58
 * Callers:
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF_N@Z @ 0x18013DC54 (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1801410EC (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rdi
  __int64 result; // rax
  _OWORD *v11; // r8

  v4 = 0;
  v6 = 0LL;
  do
  {
    result = std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 24), (unsigned __int16)v4, a3);
    if ( (_BYTE)result != a4 )
    {
      v11 = *(_OWORD **)(a2 + 40);
      if ( !v11 )
      {
        v11 = operator new(0x20uLL);
        *v11 = 0LL;
        v11[1] = 0LL;
        *(_QWORD *)(a2 + 40) = v11;
      }
      result = v4 & 7;
      *((_BYTE *)v11 + (v6 >> 3)) |= 1 << result;
    }
    ++v4;
    ++v6;
  }
  while ( v4 < 0x100 );
  return result;
}
