/*
 * XREFs of ?_Add_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@F_N@Z
 * Callers:
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z
 */

char __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rdi
  _OWORD *v10; // rax

  v4 = 0;
  v6 = 0LL;
  do
  {
    LOBYTE(v10) = std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 24), v4, a3);
    if ( (_BYTE)v10 != a4 )
    {
      v10 = *(_OWORD **)(a2 + 40);
      if ( !v10 )
      {
        v10 = operator new(32LL);
        *v10 = 0LL;
        v10[1] = 0LL;
        *(_QWORD *)(a2 + 40) = v10;
      }
      *((_BYTE *)v10 + (v6 >> 3)) |= 1 << (v4 & 7);
    }
    ++v4;
    ++v6;
  }
  while ( v4 < 0x100 );
  return (char)v10;
}
