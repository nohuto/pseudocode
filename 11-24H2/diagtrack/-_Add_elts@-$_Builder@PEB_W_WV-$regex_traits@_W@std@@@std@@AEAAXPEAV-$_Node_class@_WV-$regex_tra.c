/*
 * XREFs of ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x1800A59F8
 * Callers:
 *     ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1800A59C0 (-_Add_named_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXF_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

char __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rdi
  __int64 v10; // rcx
  char result; // al
  _OWORD *v12; // r8

  v4 = 0;
  v6 = 0LL;
  do
  {
    v10 = *(_QWORD *)(a1 + 24);
    if ( a3 == 0xFFFF )
      result = (_WORD)v4 == 95
            || (unsigned __int8)std::ctype<wchar_t>::is(*(_QWORD *)(v10 + 8), 263LL, (unsigned __int16)v4);
    else
      result = std::ctype<wchar_t>::is(*(_QWORD *)(v10 + 8), a3, (unsigned __int16)v4);
    if ( result != a4 )
    {
      v12 = *(_OWORD **)(a2 + 40);
      if ( !v12 )
      {
        v12 = operator new(0x20uLL);
        *v12 = 0LL;
        v12[1] = 0LL;
        *(_QWORD *)(a2 + 40) = v12;
      }
      result = v4 & 7;
      *((_BYTE *)v12 + (v6 >> 3)) |= 1 << (v4 & 7);
    }
    ++v4;
    ++v6;
  }
  while ( v4 < 0x100 );
  return result;
}
