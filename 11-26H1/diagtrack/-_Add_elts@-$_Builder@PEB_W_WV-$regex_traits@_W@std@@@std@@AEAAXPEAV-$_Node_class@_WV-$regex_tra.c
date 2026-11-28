/*
 * XREFs of ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x18015A9A4
 * Callers:
 *     ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1801B3560 (-_Add_named_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXF_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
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
  _OWORD *v11; // rax

  v4 = 0;
  v6 = 0LL;
  do
  {
    v10 = *(_QWORD *)(a1 + 24);
    if ( a3 == 0xFFFF )
      LOBYTE(v11) = (_WORD)v4 == 95 || (unsigned __int8)std::ctype<wchar_t>::is(*(_QWORD *)(v10 + 8), 263LL);
    else
      LOBYTE(v11) = std::ctype<wchar_t>::is(*(_QWORD *)(v10 + 8), a3);
    if ( (_BYTE)v11 != a4 )
    {
      v11 = *(_OWORD **)(a2 + 40);
      if ( !v11 )
      {
        v11 = operator new(0x20uLL);
        *v11 = 0LL;
        v11[1] = 0LL;
        *(_QWORD *)(a2 + 40) = v11;
      }
      *((_BYTE *)v11 + (v6 >> 3)) |= 1 << (v4 & 7);
    }
    ++v4;
    ++v6;
  }
  while ( v4 < 0x100 );
  return (char)v11;
}
